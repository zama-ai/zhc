//! From a builder circuit to a [`GpuProgram`], through zhc's pipeline with a GPU cost model.
use zhc::PipelineExt;
use zhc::builder::{Builder, SpecInteger};
use zhc::compat::Iop;
use zhc::config::hpu::HpuConfig;
use zhc::crypto::integer_semantics::Type;
use zhc::pipeline::{Pipeline, SchedPolicy};
use zhc::utils::units::{Cycle, MHz};

use crate::circuit::Circuit;
use crate::lower::{LowerError, lower};
use crate::program::GpuProgram;

/// GPU cost model handed to zhc's HPU scheduler. One model cycle is one nanosecond.
///
/// A keyswitch plus PBS launch of `n` samples costs `pbs_slope_ns * max(n, knee) + pbs_flat_ns`:
/// flat up to one wave of the GPU (`knee` samples), then linear. Defaults are fitted on an H100
/// with classical 2_2 parameters at 2^-128, exact at 132 and 264 samples.
#[derive(Clone, Debug, PartialEq, Eq)]
pub struct GpuCostModel {
    pub batch_cap: usize,
    pub pbs_flat_ns: usize,
    pub knee: usize,
    pub pbs_slope_ns: usize,
    pub alu_ns: usize,
    pub mem_ns: usize,
}

impl Default for GpuCostModel {
    fn default() -> Self {
        GpuCostModel {
            batch_cap: 264,
            pbs_flat_ns: 3_140_000,
            knee: 132,
            pbs_slope_ns: 12_700,
            alu_ns: 200,
            mem_ns: 10_000,
        }
    }
}

impl GpuCostModel {
    /// Modelled time of a keyswitch plus PBS launch of `n` samples, in nanoseconds.
    pub fn batch_ns(&self, n: usize) -> usize {
        self.pbs_slope_ns * n.max(self.knee) + self.pbs_flat_ns
    }

    /// The model in the form the HPU scheduler reads.
    pub fn hpu_config(&self) -> HpuConfig {
        HpuConfig {
            freq: MHz(1000),
            isc_depth: 64,
            isc_query_period: Cycle(1),
            mem_fifo_capacity: 8,
            mem_read_latency: self.mem_ns,
            mem_write_latency: self.mem_ns,
            alu_fifo_capacity: 8,
            alu_read_latency: self.alu_ns,
            alu_write_latency: self.alu_ns,
            pbs_fifo_capacity: 8,
            pbs_memory_capacity: self.batch_cap,
            pbs_min_batch_size: 1,
            pbs_max_batch_size: self.batch_cap,
            pbs_timeout: Cycle(1_000_000_000),
            pbs_load_unload_latency: 0,
            pbs_processing_latency_a: self.pbs_slope_ns,
            pbs_processing_latency_b: self.pbs_flat_ns,
            pbs_processing_latency_m: self.knee,
            regf_size: 4096,
            heap_size: 16384,
        }
    }
}

fn blocks(t: &Type) -> Result<usize, LowerError> {
    match t {
        Type::CiphertextInteger(s) => Ok(s.block_count() as usize),
        Type::CiphertextBool(_) => Ok(1),
        Type::PlaintextInteger(_) => Err(LowerError("plaintext operands are not supported".into())),
    }
}

/// Compiles a circuit: IOP passes and the HPU scheduler (as for the HPU), then the lowering.
pub fn compile(builder: Builder, model: &GpuCostModel) -> Result<GpuProgram, LowerError> {
    compile_staged(builder, model, |_, step| step())
}

/// [`compile`] one step at a time, so that a caller can time the steps: `stage(name, step)` is
/// called for each step and must call `step()`, which runs it.
pub fn compile_staged(
    builder: Builder,
    model: &GpuCostModel,
    mut stage: impl FnMut(&str, &mut dyn FnMut()),
) -> Result<GpuProgram, LowerError> {
    let mut pl = Pipeline::new()
        .with_builder(builder)
        .with_hpu_config(model.hpu_config())
        .with_schedule_policy(SchedPolicy::AsSoonAsPossible);
    // Each artifact is computed once and kept by the pipeline, so pulling them in order runs one
    // step per call.
    stage("optimize ioplang", &mut || {
        pl.get_optimized_ioplang();
    });
    stage("check noise", &mut || {
        pl.get_ioplang();
    });
    stage("translate to hpulang", &mut || {
        pl.get_translated_hpulang();
    });
    stage("schedule hpulang", &mut || {
        pl.get_scheduled_hpulang();
    });
    let spec = *pl.get_ciphertext_block_spec();
    let mut lowered = None;
    stage("lower to gpu", &mut || {
        lowered = Some(lower(pl.get_scheduled_hpulang(), spec));
    });
    let mut program = lowered.expect("`stage` must call `step`")?;
    let prototype = pl.get_prototype().clone();
    program.input_blocks = prototype
        .get_args()
        .iter()
        .map(blocks)
        .collect::<Result<_, _>>()?;
    program.output_blocks = prototype
        .get_returns()
        .iter()
        .map(blocks)
        .collect::<Result<_, _>>()?;
    program.output_bool = prototype
        .get_returns()
        .iter()
        .map(|t| matches!(t, Type::CiphertextBool(_)))
        .collect();
    Ok(program)
}

/// Compiles one operation of zhc's catalogue at `bits` bits with 2_2 blocks and the default
/// cost model.
pub fn compile_iop(iop: &Iop, bits: u16) -> Result<GpuProgram, LowerError> {
    compile_circuit(&Circuit::Iop(iop.clone()), bits)
}

/// Compiles `circuit` at `bits` bits with 2_2 blocks and its cost model
/// ([`Circuit::cost_model`]).
pub fn compile_circuit(circuit: &Circuit, bits: u16) -> Result<GpuProgram, LowerError> {
    compile(
        circuit.to_builder(SpecInteger::new(bits, 2, 2)),
        &circuit.cost_model(),
    )
}
