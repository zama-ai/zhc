// Lean compiler output
// Module: Zhc.Iops.AddHillisSteele.Impl
// Imports: public import Init public meta import Init public import Zhc.BlockAlgebra.Class public import Zhc.BlockAlgebra.Model.Instance public import Zhc.BlockAlgebra.Tracer.Instance public import Zhc.Iops.AddRippleCarry.Impl
#include <lean/lean.h>
#if defined(__clang__)
#pragma clang diagnostic ignored "-Wunused-parameter"
#pragma clang diagnostic ignored "-Wunused-label"
#elif defined(__GNUC__) && !defined(__CLANG__)
#pragma GCC diagnostic ignored "-Wunused-parameter"
#pragma GCC diagnostic ignored "-Wunused-label"
#pragma GCC diagnostic ignored "-Wunused-but-set-variable"
#endif
#ifdef __cplusplus
extern "C" {
#endif
lean_object* lean_nat_pow(lean_object*, lean_object*);
lean_object* l_List_drop___redArg(lean_object*, lean_object*);
lean_object* l_List_zipWith___at___00List_zip_spec__0___redArg(lean_object*, lean_object*);
lean_object* l_List_zipIdxTR___redArg(lean_object*, lean_object*);
lean_object* l_List_reverse___redArg(lean_object*);
lean_object* lp_zhc__lean_Zhc_Model_Operators_mac(lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_nat_shiftr(lean_object*, lean_object*);
lean_object* lean_nat_mod(lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lp_zhc__lean_Zhc_Model_CiphertextBlock_ofNat(lean_object*, lean_object*);
lean_object* lp_zhc__lean_Zhc_Model_Lut1_fromFn(lean_object*, lean_object*, lean_object*);
lean_object* lp_zhc__lean_Zhc_Model_ManyLut_output(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l___private_Init_Data_List_Impl_0__List_takeTR_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_List_appendTR___redArg(lean_object*, lean_object*);
lean_object* lp_zhc__lean_Zhc_BlockAlgebra_Tracer_declareInteger(lean_object*, lean_object*, lean_object*);
lean_object* l_List_finRange(lean_object*);
lean_object* lp_zhc__lean_Zhc_BlockAlgebra_Tracer_storeCtBlock___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_nat_div(lean_object*, lean_object*);
lean_object* l_Nat_reprFast(lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
extern lean_object* lp_zhc__lean_Zhc_Iops_carryMsgLut;
lean_object* lp_zhc__lean_Zhc_BlockAlgebra_Tracer_addCt(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lp_zhc__lean_Zhc_BlockAlgebra_Tracer_pbs(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lp_zhc__lean_Zhc_BlockAlgebra_Tracer_letPtBlock(lean_object*, lean_object*, lean_object*);
lean_object* lp_zhc__lean_Zhc_BlockAlgebra_Tracer_addPt(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lp_zhc__lean_Zhc_Model_Operators_add(lean_object*, lean_object*, lean_object*);
lean_object* lp_zhc__lean_Zhc_Model_CiphertextBlock_doMaskMessage(lean_object*, lean_object*);
lean_object* lp_zhc__lean_Zhc_BlockAlgebra_Tracer_extractCtBlock___redArg(lean_object*, lean_object*, lean_object*);
lean_object* lp_zhc__lean_Zhc_BlockAlgebra_Tracer_letCtBlock(lean_object*, lean_object*, lean_object*);
lean_object* l_Nat_nextPowerOfTwo(lean_object*);
lean_object* l_List_replicateTR___redArg(lean_object*, lean_object*);
lean_object* l_List_mapM_loop___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_List_lengthTR___redArg(lean_object*);
lean_object* lean_nat_log2(lean_object*);
lean_object* l_List_range(lean_object*);
lean_object* lp_zhc__lean_Zhc_Model_CiphertextInteger_setBlock___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_List_mapTR_loop___redArg(lean_object*, lean_object*, lean_object*);
lean_object* lp_zhc__lean_Zhc_BlockAlgebra_Tracer_inputCtInteger(lean_object*, lean_object*, lean_object*);
lean_object* lp_zhc__lean_Zhc_BlockAlgebra_Tracer_pbs2(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lp_zhc__lean_Zhc_BlockAlgebra_Tracer_packCt(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lp_zhc__lean_Zhc_BlockAlgebra_Tracer_outputCtInteger___redArg(lean_object*, lean_object*);
lean_object* lp_zhc__lean_Zhc_Model_CiphertextBlock_digits(lean_object*, lean_object*, lean_object*);
lean_object* l_List_get___redArg(lean_object*, lean_object*);
lean_object* lp_zhc__lean_Zhc_Model_PlaintextBlock_ofNat(lean_object*, lean_object*);
lean_object* lp_zhc__lean_Zhc_Model_Operators_addPt(lean_object*, lean_object*, lean_object*);
lean_object* lp_zhc__lean_Zhc_Model_CiphertextBlock_listToNat(lean_object*, lean_object*);
lean_object* l_List_forIn_x27_loop___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lp_zhc__lean_Zhc_BlockAlgebra_Tracer_emit(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_computeSize(lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_computeSize___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_nbStages(lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_nbStages___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_chunk4___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_chunk4(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_unchunk4___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_unchunk4(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_extractPropGroupLut___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_extractPropGroupLut___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object lp_zhc__lean_Zhc_Iops_HillisSteele_extractPropGroupLut___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(2) << 1) | 1)),((lean_object*)(((size_t)(2) << 1) | 1))}};
static const lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_extractPropGroupLut___closed__0 = (const lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele_extractPropGroupLut___closed__0_value;
static const lean_string_object lp_zhc__lean_Zhc_Iops_HillisSteele_extractPropGroupLut___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "ExtractPropGroup"};
static const lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_extractPropGroupLut___closed__1 = (const lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele_extractPropGroupLut___closed__1_value;
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_extractPropGroupLut(lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_solvePropGroupFinalLut___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_solvePropGroupFinalLut___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object lp_zhc__lean_Zhc_Iops_HillisSteele_solvePropGroupFinalLut___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "SolvePropGroupFinal"};
static const lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_solvePropGroupFinalLut___closed__0 = (const lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele_solvePropGroupFinalLut___closed__0_value;
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_solvePropGroupFinalLut(lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_reduceCarryPadLut___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_reduceCarryPadLut___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object lp_zhc__lean_Zhc_Iops_HillisSteele_reduceCarryPadLut___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)lp_zhc__lean_Zhc_Iops_HillisSteele_reduceCarryPadLut___lam__0___boxed, .m_arity = 2, .m_num_fixed = 1, .m_objs = {((lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele_extractPropGroupLut___closed__0_value)} };
static const lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_reduceCarryPadLut___closed__0 = (const lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele_reduceCarryPadLut___closed__0_value;
static const lean_string_object lp_zhc__lean_Zhc_Iops_HillisSteele_reduceCarryPadLut___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "ReduceCarryPad"};
static const lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_reduceCarryPadLut___closed__1 = (const lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele_reduceCarryPadLut___closed__1_value;
static lean_once_cell_t lp_zhc__lean_Zhc_Iops_HillisSteele_reduceCarryPadLut___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_reduceCarryPadLut___closed__2;
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_reduceCarryPadLut;
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_solvePropLut___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_solvePropLut___lam__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object lp_zhc__lean_Zhc_Iops_HillisSteele_solvePropLut___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*2, .m_other = 0, .m_tag = 245}, .m_fun = (void*)lp_zhc__lean_Zhc_Iops_HillisSteele_solvePropLut___lam__0___boxed, .m_arity = 3, .m_num_fixed = 2, .m_objs = {((lean_object*)(((size_t)(2) << 1) | 1)),((lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele_extractPropGroupLut___closed__0_value)} };
static const lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_solvePropLut___closed__0 = (const lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele_solvePropLut___closed__0_value;
static const lean_string_object lp_zhc__lean_Zhc_Iops_HillisSteele_solvePropLut___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "SolveProp"};
static const lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_solvePropLut___closed__1 = (const lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele_solvePropLut___closed__1_value;
static lean_once_cell_t lp_zhc__lean_Zhc_Iops_HillisSteele_solvePropLut___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_solvePropLut___closed__2;
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_solvePropLut;
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_solvePropCarryLut___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_solvePropCarryLut___lam__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object lp_zhc__lean_Zhc_Iops_HillisSteele_solvePropCarryLut___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*2, .m_other = 0, .m_tag = 245}, .m_fun = (void*)lp_zhc__lean_Zhc_Iops_HillisSteele_solvePropCarryLut___lam__0___boxed, .m_arity = 3, .m_num_fixed = 2, .m_objs = {((lean_object*)(((size_t)(2) << 1) | 1)),((lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele_extractPropGroupLut___closed__0_value)} };
static const lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_solvePropCarryLut___closed__0 = (const lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele_solvePropCarryLut___closed__0_value;
static const lean_string_object lp_zhc__lean_Zhc_Iops_HillisSteele_solvePropCarryLut___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "SolvePropCarry"};
static const lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_solvePropCarryLut___closed__1 = (const lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele_solvePropCarryLut___closed__1_value;
static lean_once_cell_t lp_zhc__lean_Zhc_Iops_HillisSteele_solvePropCarryLut___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_solvePropCarryLut___closed__2;
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_solvePropCarryLut;
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_msgOnlyLut___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_msgOnlyLut___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object lp_zhc__lean_Zhc_Iops_HillisSteele_msgOnlyLut___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)lp_zhc__lean_Zhc_Iops_HillisSteele_msgOnlyLut___lam__0___boxed, .m_arity = 2, .m_num_fixed = 1, .m_objs = {((lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele_extractPropGroupLut___closed__0_value)} };
static const lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_msgOnlyLut___closed__0 = (const lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele_msgOnlyLut___closed__0_value;
static const lean_string_object lp_zhc__lean_Zhc_Iops_HillisSteele_msgOnlyLut___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "MsgOnly"};
static const lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_msgOnlyLut___closed__1 = (const lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele_msgOnlyLut___closed__1_value;
static lean_once_cell_t lp_zhc__lean_Zhc_Iops_HillisSteele_msgOnlyLut___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_msgOnlyLut___closed__2;
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_msgOnlyLut;
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_rawSums___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_rawSums___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_rawSums___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_rawSums___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_rawSums___redArg___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_rawSums___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_rawSums___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_rawSums(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_blockStates___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_blockStates___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_blockStates___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_blockStates(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_groupStates___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_groupStates___redArg___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_groupStates___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_groupStates___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t lp_zhc__lean_Zhc_Iops_HillisSteele_groupStates___redArg___lam__5___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_groupStates___redArg___lam__5___closed__0;
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_groupStates___redArg___lam__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_groupStates___redArg___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_groupStates___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_groupStates___redArg___lam__6(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_groupStates___redArg___lam__7(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_groupStates___redArg___lam__8(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_groupStates___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_groupStates(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_hsStage___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_hsStage___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_hsStage___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object lp_zhc__lean_Zhc_Iops_HillisSteele_hsStage___redArg___lam__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_hsStage___redArg___lam__2___closed__0 = (const lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele_hsStage___redArg___lam__2___closed__0_value;
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_hsStage___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_hsStage___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_hsStage___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_hsStage(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_hsStage___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_groupCarries___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_groupCarries___redArg___lam__0___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_groupCarries___redArg___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_groupCarries___redArg___lam__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_groupCarries___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_groupCarries___redArg___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object lp_zhc__lean_Zhc_Iops_HillisSteele_groupCarries___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)lp_zhc__lean_Zhc_Iops_HillisSteele_groupCarries___redArg___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_groupCarries___redArg___closed__0 = (const lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele_groupCarries___redArg___closed__0_value;
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_groupCarries___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_groupCarries(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_finalResolution___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_finalResolution___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t lp_zhc__lean_Zhc_Iops_HillisSteele_finalResolution___redArg___lam__2___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_finalResolution___redArg___lam__2___closed__0;
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_finalResolution___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_finalResolution___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_finalResolution___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_finalResolution___redArg___lam__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_finalResolution___redArg___lam__6(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_finalResolution___redArg___lam__7(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t lp_zhc__lean_Zhc_Iops_HillisSteele_finalResolution___redArg___lam__8___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_finalResolution___redArg___lam__8___closed__0;
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_finalResolution___redArg___lam__8(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_finalResolution___redArg___lam__9(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_finalResolution___redArg___lam__10(lean_object*, lean_object*);
static const lean_closure_object lp_zhc__lean_Zhc_Iops_HillisSteele_finalResolution___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)lp_zhc__lean_Zhc_Iops_HillisSteele_finalResolution___redArg___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_finalResolution___redArg___closed__0 = (const lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele_finalResolution___redArg___closed__0_value;
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_finalResolution___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_finalResolution(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_propagate___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_propagate___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_propagate___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_propagate___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_propagate(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_joinBlocks___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_joinBlocks___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_joinBlocks___redArg___lam__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_joinBlocks___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_joinBlocks___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_joinBlocks(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_addHillisSteele___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_addHillisSteele___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_addHillisSteele___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_addHillisSteele___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_addHillisSteele___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_addHillisSteele___redArg___lam__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_addHillisSteele___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_addHillisSteele(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_List_mapM_loop___at___00Zhc_Iops_HillisSteele_finalResolution___at___00Zhc_Iops_addHillisSteele___at___00__private_Zhc_Iops_AddHillisSteele_Impl_0__Zhc_Iops_smokeHs_spec__0_spec__4_spec__12(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_List_mapTR_loop___at___00Zhc_Iops_HillisSteele_finalResolution___at___00Zhc_Iops_addHillisSteele___at___00__private_Zhc_Iops_AddHillisSteele_Impl_0__Zhc_Iops_smokeHs_spec__0_spec__4_spec__11(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_finalResolution___at___00Zhc_Iops_addHillisSteele___at___00__private_Zhc_Iops_AddHillisSteele_Impl_0__Zhc_Iops_smokeHs_spec__0_spec__4(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_List_forIn_x27_loop___at___00Zhc_Iops_HillisSteele_joinBlocks___at___00Zhc_Iops_addHillisSteele___at___00__private_Zhc_Iops_AddHillisSteele_Impl_0__Zhc_Iops_smokeHs_spec__0_spec__6_spec__17___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_List_forIn_x27_loop___at___00Zhc_Iops_HillisSteele_joinBlocks___at___00Zhc_Iops_addHillisSteele___at___00__private_Zhc_Iops_AddHillisSteele_Impl_0__Zhc_Iops_smokeHs_spec__0_spec__6_spec__17___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_joinBlocks___at___00Zhc_Iops_addHillisSteele___at___00__private_Zhc_Iops_AddHillisSteele_Impl_0__Zhc_Iops_smokeHs_spec__0_spec__6(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_List_mapTR_loop___at___00Zhc_Iops_HillisSteele_groupCarries___at___00Zhc_Iops_addHillisSteele___at___00__private_Zhc_Iops_AddHillisSteele_Impl_0__Zhc_Iops_smokeHs_spec__0_spec__3_spec__7(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_List_mapM_loop___at___00Zhc_Iops_HillisSteele_hsStage___at___00Zhc_Iops_HillisSteele_groupCarries___at___00Zhc_Iops_addHillisSteele___at___00__private_Zhc_Iops_AddHillisSteele_Impl_0__Zhc_Iops_smokeHs_spec__0_spec__3_spec__8_spec__9(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_List_mapM_loop___at___00Zhc_Iops_HillisSteele_hsStage___at___00Zhc_Iops_HillisSteele_groupCarries___at___00Zhc_Iops_addHillisSteele___at___00__private_Zhc_Iops_AddHillisSteele_Impl_0__Zhc_Iops_smokeHs_spec__0_spec__3_spec__8_spec__9___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_hsStage___at___00Zhc_Iops_HillisSteele_groupCarries___at___00Zhc_Iops_addHillisSteele___at___00__private_Zhc_Iops_AddHillisSteele_Impl_0__Zhc_Iops_smokeHs_spec__0_spec__3_spec__8(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_hsStage___at___00Zhc_Iops_HillisSteele_groupCarries___at___00Zhc_Iops_addHillisSteele___at___00__private_Zhc_Iops_AddHillisSteele_Impl_0__Zhc_Iops_smokeHs_spec__0_spec__3_spec__8___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_List_forIn_x27_loop___at___00Zhc_Iops_HillisSteele_groupCarries___at___00Zhc_Iops_addHillisSteele___at___00__private_Zhc_Iops_AddHillisSteele_Impl_0__Zhc_Iops_smokeHs_spec__0_spec__3_spec__9___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_List_forIn_x27_loop___at___00Zhc_Iops_HillisSteele_groupCarries___at___00Zhc_Iops_addHillisSteele___at___00__private_Zhc_Iops_AddHillisSteele_Impl_0__Zhc_Iops_smokeHs_spec__0_spec__3_spec__9___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_groupCarries___at___00Zhc_Iops_addHillisSteele___at___00__private_Zhc_Iops_AddHillisSteele_Impl_0__Zhc_Iops_smokeHs_spec__0_spec__3(lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_List_mapM_loop___at___00Zhc_Iops_HillisSteele_propagate___at___00Zhc_Iops_addHillisSteele___at___00__private_Zhc_Iops_AddHillisSteele_Impl_0__Zhc_Iops_smokeHs_spec__0_spec__5_spec__14(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_List_mapM_loop___at___00Zhc_Iops_HillisSteele_propagate___at___00Zhc_Iops_addHillisSteele___at___00__private_Zhc_Iops_AddHillisSteele_Impl_0__Zhc_Iops_smokeHs_spec__0_spec__5_spec__15(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_propagate___at___00Zhc_Iops_addHillisSteele___at___00__private_Zhc_Iops_AddHillisSteele_Impl_0__Zhc_Iops_smokeHs_spec__0_spec__5(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_List_mapM_loop___at___00Zhc_Iops_HillisSteele_groupStates___at___00Zhc_Iops_addHillisSteele___at___00__private_Zhc_Iops_AddHillisSteele_Impl_0__Zhc_Iops_smokeHs_spec__0_spec__2_spec__5___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t lp_zhc__lean_List_mapM_loop___at___00Zhc_Iops_HillisSteele_groupStates___at___00Zhc_Iops_addHillisSteele___at___00__private_Zhc_Iops_AddHillisSteele_Impl_0__Zhc_Iops_smokeHs_spec__0_spec__2_spec__5___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_zhc__lean_List_mapM_loop___at___00Zhc_Iops_HillisSteele_groupStates___at___00Zhc_Iops_addHillisSteele___at___00__private_Zhc_Iops_AddHillisSteele_Impl_0__Zhc_Iops_smokeHs_spec__0_spec__2_spec__5___closed__0;
LEAN_EXPORT lean_object* lp_zhc__lean_List_mapM_loop___at___00Zhc_Iops_HillisSteele_groupStates___at___00Zhc_Iops_addHillisSteele___at___00__private_Zhc_Iops_AddHillisSteele_Impl_0__Zhc_Iops_smokeHs_spec__0_spec__2_spec__5(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_groupStates___at___00Zhc_Iops_addHillisSteele___at___00__private_Zhc_Iops_AddHillisSteele_Impl_0__Zhc_Iops_smokeHs_spec__0_spec__2(lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_List_mapM_loop___at___00Zhc_Iops_HillisSteele_rawSums___at___00Zhc_Iops_addHillisSteele___at___00__private_Zhc_Iops_AddHillisSteele_Impl_0__Zhc_Iops_smokeHs_spec__0_spec__0_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_List_mapM_loop___at___00Zhc_Iops_HillisSteele_rawSums___at___00Zhc_Iops_addHillisSteele___at___00__private_Zhc_Iops_AddHillisSteele_Impl_0__Zhc_Iops_smokeHs_spec__0_spec__0_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t lp_zhc__lean_Zhc_Iops_HillisSteele_rawSums___at___00Zhc_Iops_addHillisSteele___at___00__private_Zhc_Iops_AddHillisSteele_Impl_0__Zhc_Iops_smokeHs_spec__0_spec__0___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_rawSums___at___00Zhc_Iops_addHillisSteele___at___00__private_Zhc_Iops_AddHillisSteele_Impl_0__Zhc_Iops_smokeHs_spec__0_spec__0___closed__0;
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_rawSums___at___00Zhc_Iops_addHillisSteele___at___00__private_Zhc_Iops_AddHillisSteele_Impl_0__Zhc_Iops_smokeHs_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_rawSums___at___00Zhc_Iops_addHillisSteele___at___00__private_Zhc_Iops_AddHillisSteele_Impl_0__Zhc_Iops_smokeHs_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_List_mapM_loop___at___00Zhc_Iops_HillisSteele_blockStates___at___00Zhc_Iops_addHillisSteele___at___00__private_Zhc_Iops_AddHillisSteele_Impl_0__Zhc_Iops_smokeHs_spec__0_spec__1_spec__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_blockStates___at___00Zhc_Iops_addHillisSteele___at___00__private_Zhc_Iops_AddHillisSteele_Impl_0__Zhc_Iops_smokeHs_spec__0_spec__1(lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_addHillisSteele___at___00__private_Zhc_Iops_AddHillisSteele_Impl_0__Zhc_Iops_smokeHs_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_addHillisSteele___at___00__private_Zhc_Iops_AddHillisSteele_Impl_0__Zhc_Iops_smokeHs_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean___private_Zhc_Iops_AddHillisSteele_Impl_0__Zhc_Iops_smokeHs(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean___private_Zhc_Iops_AddHillisSteele_Impl_0__Zhc_Iops_smokeHs___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_List_mapM_loop___at___00Zhc_Iops_HillisSteele_rawSums___at___00Zhc_Iops_addHillisSteele___at___00__private_Zhc_Iops_AddHillisSteele_Impl_0__Zhc_Iops_smokeHs_spec__0_spec__0_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_List_mapM_loop___at___00Zhc_Iops_HillisSteele_rawSums___at___00Zhc_Iops_addHillisSteele___at___00__private_Zhc_Iops_AddHillisSteele_Impl_0__Zhc_Iops_smokeHs_spec__0_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_List_forIn_x27_loop___at___00Zhc_Iops_HillisSteele_groupCarries___at___00Zhc_Iops_addHillisSteele___at___00__private_Zhc_Iops_AddHillisSteele_Impl_0__Zhc_Iops_smokeHs_spec__0_spec__3_spec__9(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_List_forIn_x27_loop___at___00Zhc_Iops_HillisSteele_groupCarries___at___00Zhc_Iops_addHillisSteele___at___00__private_Zhc_Iops_AddHillisSteele_Impl_0__Zhc_Iops_smokeHs_spec__0_spec__3_spec__9___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_List_forIn_x27_loop___at___00Zhc_Iops_HillisSteele_joinBlocks___at___00Zhc_Iops_addHillisSteele___at___00__private_Zhc_Iops_AddHillisSteele_Impl_0__Zhc_Iops_smokeHs_spec__0_spec__6_spec__17(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_List_forIn_x27_loop___at___00Zhc_Iops_HillisSteele_joinBlocks___at___00Zhc_Iops_addHillisSteele___at___00__private_Zhc_Iops_AddHillisSteele_Impl_0__Zhc_Iops_smokeHs_spec__0_spec__6_spec__17___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_List_mapM_loop___at___00Zhc_Iops_HillisSteele_hsStage___at___00Zhc_Iops_HillisSteele_groupCarries___at___00Zhc_Iops_addHillisSteele___at___00Zhc_Iops_addHillisSteeleCircuit_spec__0_spec__3_spec__7_spec__8(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_List_mapM_loop___at___00Zhc_Iops_HillisSteele_hsStage___at___00Zhc_Iops_HillisSteele_groupCarries___at___00Zhc_Iops_addHillisSteele___at___00Zhc_Iops_addHillisSteeleCircuit_spec__0_spec__3_spec__7_spec__8___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_hsStage___at___00Zhc_Iops_HillisSteele_groupCarries___at___00Zhc_Iops_addHillisSteele___at___00Zhc_Iops_addHillisSteeleCircuit_spec__0_spec__3_spec__7(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_hsStage___at___00Zhc_Iops_HillisSteele_groupCarries___at___00Zhc_Iops_addHillisSteele___at___00Zhc_Iops_addHillisSteeleCircuit_spec__0_spec__3_spec__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_List_forIn_x27_loop___at___00Zhc_Iops_HillisSteele_groupCarries___at___00Zhc_Iops_addHillisSteele___at___00Zhc_Iops_addHillisSteeleCircuit_spec__0_spec__3_spec__8___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_List_forIn_x27_loop___at___00Zhc_Iops_HillisSteele_groupCarries___at___00Zhc_Iops_addHillisSteele___at___00Zhc_Iops_addHillisSteeleCircuit_spec__0_spec__3_spec__8___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_groupCarries___at___00Zhc_Iops_addHillisSteele___at___00Zhc_Iops_addHillisSteeleCircuit_spec__0_spec__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_groupCarries___at___00Zhc_Iops_addHillisSteele___at___00Zhc_Iops_addHillisSteeleCircuit_spec__0_spec__3___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_List_mapM_loop___at___00Zhc_Iops_HillisSteele_propagate___at___00Zhc_Iops_addHillisSteele___at___00Zhc_Iops_addHillisSteeleCircuit_spec__0_spec__5_spec__13(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_List_mapM_loop___at___00Zhc_Iops_HillisSteele_propagate___at___00Zhc_Iops_addHillisSteele___at___00Zhc_Iops_addHillisSteeleCircuit_spec__0_spec__5_spec__13___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_List_mapM_loop___at___00Zhc_Iops_HillisSteele_propagate___at___00Zhc_Iops_addHillisSteele___at___00Zhc_Iops_addHillisSteeleCircuit_spec__0_spec__5_spec__12(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_List_mapM_loop___at___00Zhc_Iops_HillisSteele_propagate___at___00Zhc_Iops_addHillisSteele___at___00Zhc_Iops_addHillisSteeleCircuit_spec__0_spec__5_spec__12___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_propagate___at___00Zhc_Iops_addHillisSteele___at___00Zhc_Iops_addHillisSteeleCircuit_spec__0_spec__5(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_propagate___at___00Zhc_Iops_addHillisSteele___at___00Zhc_Iops_addHillisSteeleCircuit_spec__0_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_List_forIn_x27_loop___at___00Zhc_Iops_HillisSteele_joinBlocks___at___00Zhc_Iops_addHillisSteele___at___00Zhc_Iops_addHillisSteeleCircuit_spec__0_spec__6_spec__15___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_List_forIn_x27_loop___at___00Zhc_Iops_HillisSteele_joinBlocks___at___00Zhc_Iops_addHillisSteele___at___00Zhc_Iops_addHillisSteeleCircuit_spec__0_spec__6_spec__15___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_joinBlocks___at___00Zhc_Iops_addHillisSteele___at___00Zhc_Iops_addHillisSteeleCircuit_spec__0_spec__6(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_joinBlocks___at___00Zhc_Iops_addHillisSteele___at___00Zhc_Iops_addHillisSteeleCircuit_spec__0_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_List_mapM_loop___at___00Zhc_Iops_HillisSteele_groupStates___at___00Zhc_Iops_addHillisSteele___at___00Zhc_Iops_addHillisSteeleCircuit_spec__0_spec__2_spec__5___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_List_mapM_loop___at___00Zhc_Iops_HillisSteele_groupStates___at___00Zhc_Iops_addHillisSteele___at___00Zhc_Iops_addHillisSteeleCircuit_spec__0_spec__2_spec__5___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_List_mapM_loop___at___00Zhc_Iops_HillisSteele_groupStates___at___00Zhc_Iops_addHillisSteele___at___00Zhc_Iops_addHillisSteeleCircuit_spec__0_spec__2_spec__5(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_List_mapM_loop___at___00Zhc_Iops_HillisSteele_groupStates___at___00Zhc_Iops_addHillisSteele___at___00Zhc_Iops_addHillisSteeleCircuit_spec__0_spec__2_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_groupStates___at___00Zhc_Iops_addHillisSteele___at___00Zhc_Iops_addHillisSteeleCircuit_spec__0_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_groupStates___at___00Zhc_Iops_addHillisSteele___at___00Zhc_Iops_addHillisSteeleCircuit_spec__0_spec__2___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_List_mapM_loop___at___00Zhc_Iops_HillisSteele_blockStates___at___00Zhc_Iops_addHillisSteele___at___00Zhc_Iops_addHillisSteeleCircuit_spec__0_spec__1_spec__3(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_List_mapM_loop___at___00Zhc_Iops_HillisSteele_blockStates___at___00Zhc_Iops_addHillisSteele___at___00Zhc_Iops_addHillisSteeleCircuit_spec__0_spec__1_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_blockStates___at___00Zhc_Iops_addHillisSteele___at___00Zhc_Iops_addHillisSteeleCircuit_spec__0_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_blockStates___at___00Zhc_Iops_addHillisSteele___at___00Zhc_Iops_addHillisSteeleCircuit_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_List_mapM_loop___at___00Zhc_Iops_HillisSteele_finalResolution___at___00Zhc_Iops_addHillisSteele___at___00Zhc_Iops_addHillisSteeleCircuit_spec__0_spec__4_spec__10(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_List_mapM_loop___at___00Zhc_Iops_HillisSteele_finalResolution___at___00Zhc_Iops_addHillisSteele___at___00Zhc_Iops_addHillisSteeleCircuit_spec__0_spec__4_spec__10___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_finalResolution___at___00Zhc_Iops_addHillisSteele___at___00Zhc_Iops_addHillisSteeleCircuit_spec__0_spec__4(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_finalResolution___at___00Zhc_Iops_addHillisSteele___at___00Zhc_Iops_addHillisSteeleCircuit_spec__0_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_List_mapM_loop___at___00Zhc_Iops_HillisSteele_rawSums___at___00Zhc_Iops_addHillisSteele___at___00Zhc_Iops_addHillisSteeleCircuit_spec__0_spec__0_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_List_mapM_loop___at___00Zhc_Iops_HillisSteele_rawSums___at___00Zhc_Iops_addHillisSteele___at___00Zhc_Iops_addHillisSteeleCircuit_spec__0_spec__0_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_rawSums___at___00Zhc_Iops_addHillisSteele___at___00Zhc_Iops_addHillisSteeleCircuit_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_rawSums___at___00Zhc_Iops_addHillisSteele___at___00Zhc_Iops_addHillisSteeleCircuit_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_addHillisSteele___at___00Zhc_Iops_addHillisSteeleCircuit_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_addHillisSteele___at___00Zhc_Iops_addHillisSteeleCircuit_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_addHillisSteeleCircuit___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_addHillisSteeleCircuit___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_addHillisSteeleCircuit(lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_addHillisSteeleCircuit___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_List_mapM_loop___at___00Zhc_Iops_HillisSteele_rawSums___at___00Zhc_Iops_addHillisSteele___at___00Zhc_Iops_addHillisSteeleCircuit_spec__0_spec__0_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_List_mapM_loop___at___00Zhc_Iops_HillisSteele_rawSums___at___00Zhc_Iops_addHillisSteele___at___00Zhc_Iops_addHillisSteeleCircuit_spec__0_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_List_forIn_x27_loop___at___00Zhc_Iops_HillisSteele_groupCarries___at___00Zhc_Iops_addHillisSteele___at___00Zhc_Iops_addHillisSteeleCircuit_spec__0_spec__3_spec__8(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_List_forIn_x27_loop___at___00Zhc_Iops_HillisSteele_groupCarries___at___00Zhc_Iops_addHillisSteele___at___00Zhc_Iops_addHillisSteeleCircuit_spec__0_spec__3_spec__8___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_List_forIn_x27_loop___at___00Zhc_Iops_HillisSteele_joinBlocks___at___00Zhc_Iops_addHillisSteele___at___00Zhc_Iops_addHillisSteeleCircuit_spec__0_spec__6_spec__15(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_List_forIn_x27_loop___at___00Zhc_Iops_HillisSteele_joinBlocks___at___00Zhc_Iops_addHillisSteele___at___00Zhc_Iops_addHillisSteeleCircuit_spec__0_spec__6_spec__15___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_computeSize(lean_object* v_blockCount_1_){
_start:
{
lean_object* v___x_2_; lean_object* v___x_3_; lean_object* v___x_4_; lean_object* v___x_5_; lean_object* v___x_6_; lean_object* v___x_7_; lean_object* v___x_8_; 
v___x_2_ = lean_unsigned_to_nat(3u);
v___x_3_ = lean_nat_add(v_blockCount_1_, v___x_2_);
v___x_4_ = lean_unsigned_to_nat(4u);
v___x_5_ = lean_unsigned_to_nat(2u);
v___x_6_ = lean_nat_shiftr(v___x_3_, v___x_5_);
lean_dec(v___x_3_);
v___x_7_ = lean_nat_mul(v___x_6_, v___x_4_);
lean_dec(v___x_6_);
v___x_8_ = l_Nat_nextPowerOfTwo(v___x_7_);
lean_dec(v___x_7_);
return v___x_8_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_computeSize___boxed(lean_object* v_blockCount_9_){
_start:
{
lean_object* v_res_10_; 
v_res_10_ = lp_zhc__lean_Zhc_Iops_HillisSteele_computeSize(v_blockCount_9_);
lean_dec(v_blockCount_9_);
return v_res_10_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_nbStages(lean_object* v_nbGroups_11_){
_start:
{
lean_object* v___x_12_; 
v___x_12_ = lean_nat_log2(v_nbGroups_11_);
return v___x_12_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_nbStages___boxed(lean_object* v_nbGroups_13_){
_start:
{
lean_object* v_res_14_; 
v_res_14_ = lp_zhc__lean_Zhc_Iops_HillisSteele_nbStages(v_nbGroups_13_);
lean_dec(v_nbGroups_13_);
return v_res_14_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_chunk4___redArg(lean_object* v_x_15_){
_start:
{
if (lean_obj_tag(v_x_15_) == 1)
{
lean_object* v_tail_16_; 
v_tail_16_ = lean_ctor_get(v_x_15_, 1);
lean_inc(v_tail_16_);
if (lean_obj_tag(v_tail_16_) == 1)
{
lean_object* v_tail_17_; 
v_tail_17_ = lean_ctor_get(v_tail_16_, 1);
lean_inc(v_tail_17_);
if (lean_obj_tag(v_tail_17_) == 1)
{
lean_object* v_tail_18_; 
v_tail_18_ = lean_ctor_get(v_tail_17_, 1);
lean_inc(v_tail_18_);
if (lean_obj_tag(v_tail_18_) == 1)
{
lean_object* v_head_19_; lean_object* v___x_21_; uint8_t v_isShared_22_; uint8_t v_isSharedCheck_54_; 
v_head_19_ = lean_ctor_get(v_x_15_, 0);
v_isSharedCheck_54_ = !lean_is_exclusive(v_x_15_);
if (v_isSharedCheck_54_ == 0)
{
lean_object* v_unused_55_; 
v_unused_55_ = lean_ctor_get(v_x_15_, 1);
lean_dec(v_unused_55_);
v___x_21_ = v_x_15_;
v_isShared_22_ = v_isSharedCheck_54_;
goto v_resetjp_20_;
}
else
{
lean_inc(v_head_19_);
lean_dec(v_x_15_);
v___x_21_ = lean_box(0);
v_isShared_22_ = v_isSharedCheck_54_;
goto v_resetjp_20_;
}
v_resetjp_20_:
{
lean_object* v_head_23_; lean_object* v___x_25_; uint8_t v_isShared_26_; uint8_t v_isSharedCheck_52_; 
v_head_23_ = lean_ctor_get(v_tail_16_, 0);
v_isSharedCheck_52_ = !lean_is_exclusive(v_tail_16_);
if (v_isSharedCheck_52_ == 0)
{
lean_object* v_unused_53_; 
v_unused_53_ = lean_ctor_get(v_tail_16_, 1);
lean_dec(v_unused_53_);
v___x_25_ = v_tail_16_;
v_isShared_26_ = v_isSharedCheck_52_;
goto v_resetjp_24_;
}
else
{
lean_inc(v_head_23_);
lean_dec(v_tail_16_);
v___x_25_ = lean_box(0);
v_isShared_26_ = v_isSharedCheck_52_;
goto v_resetjp_24_;
}
v_resetjp_24_:
{
lean_object* v_head_27_; lean_object* v___x_29_; uint8_t v_isShared_30_; uint8_t v_isSharedCheck_50_; 
v_head_27_ = lean_ctor_get(v_tail_17_, 0);
v_isSharedCheck_50_ = !lean_is_exclusive(v_tail_17_);
if (v_isSharedCheck_50_ == 0)
{
lean_object* v_unused_51_; 
v_unused_51_ = lean_ctor_get(v_tail_17_, 1);
lean_dec(v_unused_51_);
v___x_29_ = v_tail_17_;
v_isShared_30_ = v_isSharedCheck_50_;
goto v_resetjp_28_;
}
else
{
lean_inc(v_head_27_);
lean_dec(v_tail_17_);
v___x_29_ = lean_box(0);
v_isShared_30_ = v_isSharedCheck_50_;
goto v_resetjp_28_;
}
v_resetjp_28_:
{
lean_object* v_head_31_; lean_object* v_tail_32_; lean_object* v___x_34_; uint8_t v_isShared_35_; uint8_t v_isSharedCheck_49_; 
v_head_31_ = lean_ctor_get(v_tail_18_, 0);
v_tail_32_ = lean_ctor_get(v_tail_18_, 1);
v_isSharedCheck_49_ = !lean_is_exclusive(v_tail_18_);
if (v_isSharedCheck_49_ == 0)
{
v___x_34_ = v_tail_18_;
v_isShared_35_ = v_isSharedCheck_49_;
goto v_resetjp_33_;
}
else
{
lean_inc(v_tail_32_);
lean_inc(v_head_31_);
lean_dec(v_tail_18_);
v___x_34_ = lean_box(0);
v_isShared_35_ = v_isSharedCheck_49_;
goto v_resetjp_33_;
}
v_resetjp_33_:
{
lean_object* v___x_37_; 
if (v_isShared_30_ == 0)
{
lean_ctor_set_tag(v___x_29_, 0);
lean_ctor_set(v___x_29_, 1, v_head_31_);
v___x_37_ = v___x_29_;
goto v_reusejp_36_;
}
else
{
lean_object* v_reuseFailAlloc_48_; 
v_reuseFailAlloc_48_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_48_, 0, v_head_27_);
lean_ctor_set(v_reuseFailAlloc_48_, 1, v_head_31_);
v___x_37_ = v_reuseFailAlloc_48_;
goto v_reusejp_36_;
}
v_reusejp_36_:
{
lean_object* v___x_39_; 
if (v_isShared_26_ == 0)
{
lean_ctor_set_tag(v___x_25_, 0);
lean_ctor_set(v___x_25_, 1, v___x_37_);
v___x_39_ = v___x_25_;
goto v_reusejp_38_;
}
else
{
lean_object* v_reuseFailAlloc_47_; 
v_reuseFailAlloc_47_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_47_, 0, v_head_23_);
lean_ctor_set(v_reuseFailAlloc_47_, 1, v___x_37_);
v___x_39_ = v_reuseFailAlloc_47_;
goto v_reusejp_38_;
}
v_reusejp_38_:
{
lean_object* v___x_41_; 
if (v_isShared_22_ == 0)
{
lean_ctor_set_tag(v___x_21_, 0);
lean_ctor_set(v___x_21_, 1, v___x_39_);
v___x_41_ = v___x_21_;
goto v_reusejp_40_;
}
else
{
lean_object* v_reuseFailAlloc_46_; 
v_reuseFailAlloc_46_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_46_, 0, v_head_19_);
lean_ctor_set(v_reuseFailAlloc_46_, 1, v___x_39_);
v___x_41_ = v_reuseFailAlloc_46_;
goto v_reusejp_40_;
}
v_reusejp_40_:
{
lean_object* v___x_42_; lean_object* v___x_44_; 
v___x_42_ = lp_zhc__lean_Zhc_Iops_HillisSteele_chunk4___redArg(v_tail_32_);
if (v_isShared_35_ == 0)
{
lean_ctor_set(v___x_34_, 1, v___x_42_);
lean_ctor_set(v___x_34_, 0, v___x_41_);
v___x_44_ = v___x_34_;
goto v_reusejp_43_;
}
else
{
lean_object* v_reuseFailAlloc_45_; 
v_reuseFailAlloc_45_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_45_, 0, v___x_41_);
lean_ctor_set(v_reuseFailAlloc_45_, 1, v___x_42_);
v___x_44_ = v_reuseFailAlloc_45_;
goto v_reusejp_43_;
}
v_reusejp_43_:
{
return v___x_44_;
}
}
}
}
}
}
}
}
}
else
{
lean_object* v___x_56_; 
lean_dec(v_tail_18_);
lean_dec_ref_known(v_tail_17_, 2);
lean_dec_ref_known(v_tail_16_, 2);
lean_dec_ref_known(v_x_15_, 2);
v___x_56_ = lean_box(0);
return v___x_56_;
}
}
else
{
lean_object* v___x_57_; 
lean_dec(v_tail_17_);
lean_dec_ref_known(v_tail_16_, 2);
lean_dec_ref_known(v_x_15_, 2);
v___x_57_ = lean_box(0);
return v___x_57_;
}
}
else
{
lean_object* v___x_58_; 
lean_dec_ref_known(v_x_15_, 2);
lean_dec(v_tail_16_);
v___x_58_ = lean_box(0);
return v___x_58_;
}
}
else
{
lean_object* v___x_59_; 
lean_dec(v_x_15_);
v___x_59_ = lean_box(0);
return v___x_59_;
}
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_chunk4(lean_object* v_00_u03b1_60_, lean_object* v_x_61_){
_start:
{
lean_object* v___x_62_; 
v___x_62_ = lp_zhc__lean_Zhc_Iops_HillisSteele_chunk4___redArg(v_x_61_);
return v___x_62_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_unchunk4___redArg(lean_object* v_x_63_){
_start:
{
if (lean_obj_tag(v_x_63_) == 0)
{
lean_object* v___x_64_; 
v___x_64_ = lean_box(0);
return v___x_64_;
}
else
{
lean_object* v_head_65_; lean_object* v_snd_66_; lean_object* v_snd_67_; lean_object* v_tail_68_; lean_object* v___x_70_; uint8_t v_isShared_71_; uint8_t v_isSharedCheck_103_; 
v_head_65_ = lean_ctor_get(v_x_63_, 0);
lean_inc(v_head_65_);
v_snd_66_ = lean_ctor_get(v_head_65_, 1);
lean_inc(v_snd_66_);
v_snd_67_ = lean_ctor_get(v_snd_66_, 1);
lean_inc(v_snd_67_);
v_tail_68_ = lean_ctor_get(v_x_63_, 1);
v_isSharedCheck_103_ = !lean_is_exclusive(v_x_63_);
if (v_isSharedCheck_103_ == 0)
{
lean_object* v_unused_104_; 
v_unused_104_ = lean_ctor_get(v_x_63_, 0);
lean_dec(v_unused_104_);
v___x_70_ = v_x_63_;
v_isShared_71_ = v_isSharedCheck_103_;
goto v_resetjp_69_;
}
else
{
lean_inc(v_tail_68_);
lean_dec(v_x_63_);
v___x_70_ = lean_box(0);
v_isShared_71_ = v_isSharedCheck_103_;
goto v_resetjp_69_;
}
v_resetjp_69_:
{
lean_object* v_fst_72_; lean_object* v___x_74_; uint8_t v_isShared_75_; uint8_t v_isSharedCheck_101_; 
v_fst_72_ = lean_ctor_get(v_head_65_, 0);
v_isSharedCheck_101_ = !lean_is_exclusive(v_head_65_);
if (v_isSharedCheck_101_ == 0)
{
lean_object* v_unused_102_; 
v_unused_102_ = lean_ctor_get(v_head_65_, 1);
lean_dec(v_unused_102_);
v___x_74_ = v_head_65_;
v_isShared_75_ = v_isSharedCheck_101_;
goto v_resetjp_73_;
}
else
{
lean_inc(v_fst_72_);
lean_dec(v_head_65_);
v___x_74_ = lean_box(0);
v_isShared_75_ = v_isSharedCheck_101_;
goto v_resetjp_73_;
}
v_resetjp_73_:
{
lean_object* v_fst_76_; lean_object* v___x_78_; uint8_t v_isShared_79_; uint8_t v_isSharedCheck_99_; 
v_fst_76_ = lean_ctor_get(v_snd_66_, 0);
v_isSharedCheck_99_ = !lean_is_exclusive(v_snd_66_);
if (v_isSharedCheck_99_ == 0)
{
lean_object* v_unused_100_; 
v_unused_100_ = lean_ctor_get(v_snd_66_, 1);
lean_dec(v_unused_100_);
v___x_78_ = v_snd_66_;
v_isShared_79_ = v_isSharedCheck_99_;
goto v_resetjp_77_;
}
else
{
lean_inc(v_fst_76_);
lean_dec(v_snd_66_);
v___x_78_ = lean_box(0);
v_isShared_79_ = v_isSharedCheck_99_;
goto v_resetjp_77_;
}
v_resetjp_77_:
{
lean_object* v_fst_80_; lean_object* v_snd_81_; lean_object* v___x_83_; uint8_t v_isShared_84_; uint8_t v_isSharedCheck_98_; 
v_fst_80_ = lean_ctor_get(v_snd_67_, 0);
v_snd_81_ = lean_ctor_get(v_snd_67_, 1);
v_isSharedCheck_98_ = !lean_is_exclusive(v_snd_67_);
if (v_isSharedCheck_98_ == 0)
{
v___x_83_ = v_snd_67_;
v_isShared_84_ = v_isSharedCheck_98_;
goto v_resetjp_82_;
}
else
{
lean_inc(v_snd_81_);
lean_inc(v_fst_80_);
lean_dec(v_snd_67_);
v___x_83_ = lean_box(0);
v_isShared_84_ = v_isSharedCheck_98_;
goto v_resetjp_82_;
}
v_resetjp_82_:
{
lean_object* v___x_85_; lean_object* v___x_87_; 
v___x_85_ = lp_zhc__lean_Zhc_Iops_HillisSteele_unchunk4___redArg(v_tail_68_);
if (v_isShared_71_ == 0)
{
lean_ctor_set(v___x_70_, 1, v___x_85_);
lean_ctor_set(v___x_70_, 0, v_snd_81_);
v___x_87_ = v___x_70_;
goto v_reusejp_86_;
}
else
{
lean_object* v_reuseFailAlloc_97_; 
v_reuseFailAlloc_97_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_97_, 0, v_snd_81_);
lean_ctor_set(v_reuseFailAlloc_97_, 1, v___x_85_);
v___x_87_ = v_reuseFailAlloc_97_;
goto v_reusejp_86_;
}
v_reusejp_86_:
{
lean_object* v___x_89_; 
if (v_isShared_84_ == 0)
{
lean_ctor_set_tag(v___x_83_, 1);
lean_ctor_set(v___x_83_, 1, v___x_87_);
v___x_89_ = v___x_83_;
goto v_reusejp_88_;
}
else
{
lean_object* v_reuseFailAlloc_96_; 
v_reuseFailAlloc_96_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_96_, 0, v_fst_80_);
lean_ctor_set(v_reuseFailAlloc_96_, 1, v___x_87_);
v___x_89_ = v_reuseFailAlloc_96_;
goto v_reusejp_88_;
}
v_reusejp_88_:
{
lean_object* v___x_91_; 
if (v_isShared_79_ == 0)
{
lean_ctor_set_tag(v___x_78_, 1);
lean_ctor_set(v___x_78_, 1, v___x_89_);
v___x_91_ = v___x_78_;
goto v_reusejp_90_;
}
else
{
lean_object* v_reuseFailAlloc_95_; 
v_reuseFailAlloc_95_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_95_, 0, v_fst_76_);
lean_ctor_set(v_reuseFailAlloc_95_, 1, v___x_89_);
v___x_91_ = v_reuseFailAlloc_95_;
goto v_reusejp_90_;
}
v_reusejp_90_:
{
lean_object* v___x_93_; 
if (v_isShared_75_ == 0)
{
lean_ctor_set_tag(v___x_74_, 1);
lean_ctor_set(v___x_74_, 1, v___x_91_);
v___x_93_ = v___x_74_;
goto v_reusejp_92_;
}
else
{
lean_object* v_reuseFailAlloc_94_; 
v_reuseFailAlloc_94_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_94_, 0, v_fst_72_);
lean_ctor_set(v_reuseFailAlloc_94_, 1, v___x_91_);
v___x_93_ = v_reuseFailAlloc_94_;
goto v_reusejp_92_;
}
v_reusejp_92_:
{
return v___x_93_;
}
}
}
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_unchunk4(lean_object* v_00_u03b1_105_, lean_object* v_x_106_){
_start:
{
lean_object* v___x_107_; 
v___x_107_ = lp_zhc__lean_Zhc_Iops_HillisSteele_unchunk4___redArg(v_x_106_);
return v___x_107_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_extractPropGroupLut___lam__0(lean_object* v___x_108_, lean_object* v_p_109_, lean_object* v___x_110_, lean_object* v___x_111_, lean_object* v_b_112_){
_start:
{
lean_object* v___y_114_; lean_object* v___x_118_; lean_object* v___x_119_; lean_object* v___x_120_; uint8_t v___x_121_; 
v___x_118_ = lean_nat_shiftr(v_b_112_, v___x_108_);
v___x_119_ = lean_nat_mod(v___x_118_, v___x_108_);
lean_dec(v___x_118_);
v___x_120_ = lean_unsigned_to_nat(1u);
v___x_121_ = lean_nat_dec_eq(v___x_119_, v___x_120_);
lean_dec(v___x_119_);
if (v___x_121_ == 0)
{
lean_object* v___x_122_; lean_object* v___x_123_; uint8_t v___x_124_; 
v___x_122_ = lean_nat_mod(v_b_112_, v___x_111_);
v___x_123_ = lean_unsigned_to_nat(3u);
v___x_124_ = lean_nat_dec_eq(v___x_122_, v___x_123_);
lean_dec(v___x_122_);
if (v___x_124_ == 0)
{
lean_object* v___x_125_; 
v___x_125_ = lean_unsigned_to_nat(0u);
v___y_114_ = v___x_125_;
goto v___jp_113_;
}
else
{
v___y_114_ = v___x_120_;
goto v___jp_113_;
}
}
else
{
v___y_114_ = v___x_108_;
goto v___jp_113_;
}
v___jp_113_:
{
lean_object* v___x_115_; lean_object* v___x_116_; lean_object* v___x_117_; 
v___x_115_ = lean_nat_pow(v___x_108_, v_p_109_);
v___x_116_ = lean_nat_mul(v___y_114_, v___x_115_);
lean_dec(v___x_115_);
v___x_117_ = lp_zhc__lean_Zhc_Model_CiphertextBlock_ofNat(v___x_110_, v___x_116_);
lean_dec(v___x_116_);
return v___x_117_;
}
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_extractPropGroupLut___lam__0___boxed(lean_object* v___x_126_, lean_object* v_p_127_, lean_object* v___x_128_, lean_object* v___x_129_, lean_object* v_b_130_){
_start:
{
lean_object* v_res_131_; 
v_res_131_ = lp_zhc__lean_Zhc_Iops_HillisSteele_extractPropGroupLut___lam__0(v___x_126_, v_p_127_, v___x_128_, v___x_129_, v_b_130_);
lean_dec(v_b_130_);
lean_dec(v___x_129_);
lean_dec_ref(v___x_128_);
lean_dec(v_p_127_);
lean_dec(v___x_126_);
return v_res_131_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_extractPropGroupLut(lean_object* v_p_135_){
_start:
{
lean_object* v___x_136_; lean_object* v___x_137_; lean_object* v___x_138_; lean_object* v___x_139_; lean_object* v___f_140_; lean_object* v___x_141_; lean_object* v___x_142_; lean_object* v___x_143_; 
v___x_136_ = lean_unsigned_to_nat(2u);
v___x_137_ = ((lean_object*)(lp_zhc__lean_Zhc_Iops_HillisSteele_extractPropGroupLut___closed__0));
v___x_138_ = ((lean_object*)(lp_zhc__lean_Zhc_Iops_HillisSteele_extractPropGroupLut___closed__1));
v___x_139_ = lean_unsigned_to_nat(4u);
lean_inc(v_p_135_);
v___f_140_ = lean_alloc_closure((void*)(lp_zhc__lean_Zhc_Iops_HillisSteele_extractPropGroupLut___lam__0___boxed), 5, 4);
lean_closure_set(v___f_140_, 0, v___x_136_);
lean_closure_set(v___f_140_, 1, v_p_135_);
lean_closure_set(v___f_140_, 2, v___x_137_);
lean_closure_set(v___f_140_, 3, v___x_139_);
v___x_141_ = l_Nat_reprFast(v_p_135_);
v___x_142_ = lean_string_append(v___x_138_, v___x_141_);
lean_dec_ref(v___x_141_);
v___x_143_ = lp_zhc__lean_Zhc_Model_Lut1_fromFn(v___x_137_, v___x_142_, v___f_140_);
return v___x_143_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_solvePropGroupFinalLut___lam__0(lean_object* v_p_144_, lean_object* v___x_145_, lean_object* v___x_146_, lean_object* v_b_147_){
_start:
{
lean_object* v___x_148_; lean_object* v___x_149_; lean_object* v___x_150_; lean_object* v___x_151_; lean_object* v___x_152_; lean_object* v___x_153_; 
v___x_148_ = lean_unsigned_to_nat(1u);
v___x_149_ = lean_nat_add(v_p_144_, v___x_148_);
v___x_150_ = lean_nat_pow(v___x_145_, v___x_149_);
lean_dec(v___x_149_);
v___x_151_ = lean_nat_div(v_b_147_, v___x_150_);
lean_dec(v___x_150_);
v___x_152_ = lean_nat_mod(v___x_151_, v___x_145_);
lean_dec(v___x_151_);
v___x_153_ = lp_zhc__lean_Zhc_Model_CiphertextBlock_ofNat(v___x_146_, v___x_152_);
lean_dec(v___x_152_);
return v___x_153_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_solvePropGroupFinalLut___lam__0___boxed(lean_object* v_p_154_, lean_object* v___x_155_, lean_object* v___x_156_, lean_object* v_b_157_){
_start:
{
lean_object* v_res_158_; 
v_res_158_ = lp_zhc__lean_Zhc_Iops_HillisSteele_solvePropGroupFinalLut___lam__0(v_p_154_, v___x_155_, v___x_156_, v_b_157_);
lean_dec(v_b_157_);
lean_dec_ref(v___x_156_);
lean_dec(v___x_155_);
lean_dec(v_p_154_);
return v_res_158_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_solvePropGroupFinalLut(lean_object* v_p_160_){
_start:
{
lean_object* v___x_161_; lean_object* v___x_162_; lean_object* v___f_163_; lean_object* v___x_164_; lean_object* v___x_165_; lean_object* v___x_166_; lean_object* v___x_167_; 
v___x_161_ = lean_unsigned_to_nat(2u);
v___x_162_ = ((lean_object*)(lp_zhc__lean_Zhc_Iops_HillisSteele_extractPropGroupLut___closed__0));
lean_inc(v_p_160_);
v___f_163_ = lean_alloc_closure((void*)(lp_zhc__lean_Zhc_Iops_HillisSteele_solvePropGroupFinalLut___lam__0___boxed), 4, 3);
lean_closure_set(v___f_163_, 0, v_p_160_);
lean_closure_set(v___f_163_, 1, v___x_161_);
lean_closure_set(v___f_163_, 2, v___x_162_);
v___x_164_ = ((lean_object*)(lp_zhc__lean_Zhc_Iops_HillisSteele_solvePropGroupFinalLut___closed__0));
v___x_165_ = l_Nat_reprFast(v_p_160_);
v___x_166_ = lean_string_append(v___x_164_, v___x_165_);
lean_dec_ref(v___x_165_);
v___x_167_ = lp_zhc__lean_Zhc_Model_Lut1_fromFn(v___x_162_, v___x_166_, v___f_163_);
return v___x_167_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_reduceCarryPadLut___lam__0(lean_object* v___x_168_, lean_object* v_b_169_){
_start:
{
lean_object* v___x_170_; uint8_t v___x_171_; 
v___x_170_ = lean_unsigned_to_nat(15u);
v___x_171_ = lean_nat_dec_eq(v_b_169_, v___x_170_);
if (v___x_171_ == 0)
{
lean_object* v___x_172_; lean_object* v___x_173_; 
v___x_172_ = lean_unsigned_to_nat(31u);
v___x_173_ = lp_zhc__lean_Zhc_Model_CiphertextBlock_ofNat(v___x_168_, v___x_172_);
return v___x_173_;
}
else
{
lean_object* v___x_174_; lean_object* v___x_175_; 
v___x_174_ = lean_unsigned_to_nat(0u);
v___x_175_ = lp_zhc__lean_Zhc_Model_CiphertextBlock_ofNat(v___x_168_, v___x_174_);
return v___x_175_;
}
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_reduceCarryPadLut___lam__0___boxed(lean_object* v___x_176_, lean_object* v_b_177_){
_start:
{
lean_object* v_res_178_; 
v_res_178_ = lp_zhc__lean_Zhc_Iops_HillisSteele_reduceCarryPadLut___lam__0(v___x_176_, v_b_177_);
lean_dec(v_b_177_);
lean_dec_ref(v___x_176_);
return v_res_178_;
}
}
static lean_object* _init_lp_zhc__lean_Zhc_Iops_HillisSteele_reduceCarryPadLut___closed__2(void){
_start:
{
lean_object* v___f_182_; lean_object* v___x_183_; lean_object* v___x_184_; lean_object* v___x_185_; 
v___f_182_ = ((lean_object*)(lp_zhc__lean_Zhc_Iops_HillisSteele_reduceCarryPadLut___closed__0));
v___x_183_ = ((lean_object*)(lp_zhc__lean_Zhc_Iops_HillisSteele_reduceCarryPadLut___closed__1));
v___x_184_ = ((lean_object*)(lp_zhc__lean_Zhc_Iops_HillisSteele_extractPropGroupLut___closed__0));
v___x_185_ = lp_zhc__lean_Zhc_Model_Lut1_fromFn(v___x_184_, v___x_183_, v___f_182_);
return v___x_185_;
}
}
static lean_object* _init_lp_zhc__lean_Zhc_Iops_HillisSteele_reduceCarryPadLut(void){
_start:
{
lean_object* v___x_186_; 
v___x_186_ = lean_obj_once(&lp_zhc__lean_Zhc_Iops_HillisSteele_reduceCarryPadLut___closed__2, &lp_zhc__lean_Zhc_Iops_HillisSteele_reduceCarryPadLut___closed__2_once, _init_lp_zhc__lean_Zhc_Iops_HillisSteele_reduceCarryPadLut___closed__2);
return v___x_186_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_solvePropLut___lam__0(lean_object* v___x_187_, lean_object* v___x_188_, lean_object* v_b_189_){
_start:
{
lean_object* v___x_190_; lean_object* v___x_191_; lean_object* v_msb_192_; lean_object* v___x_193_; uint8_t v___x_194_; 
v___x_190_ = lean_unsigned_to_nat(4u);
v___x_191_ = lean_nat_shiftr(v_b_189_, v___x_187_);
v_msb_192_ = lean_nat_mod(v___x_191_, v___x_190_);
lean_dec(v___x_191_);
v___x_193_ = lean_unsigned_to_nat(1u);
v___x_194_ = lean_nat_dec_eq(v_msb_192_, v___x_193_);
if (v___x_194_ == 0)
{
lean_object* v___x_195_; 
v___x_195_ = lp_zhc__lean_Zhc_Model_CiphertextBlock_ofNat(v___x_188_, v_msb_192_);
lean_dec(v_msb_192_);
return v___x_195_;
}
else
{
lean_object* v_lsb_196_; lean_object* v___x_197_; 
lean_dec(v_msb_192_);
v_lsb_196_ = lean_nat_mod(v_b_189_, v___x_190_);
v___x_197_ = lp_zhc__lean_Zhc_Model_CiphertextBlock_ofNat(v___x_188_, v_lsb_196_);
lean_dec(v_lsb_196_);
return v___x_197_;
}
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_solvePropLut___lam__0___boxed(lean_object* v___x_198_, lean_object* v___x_199_, lean_object* v_b_200_){
_start:
{
lean_object* v_res_201_; 
v_res_201_ = lp_zhc__lean_Zhc_Iops_HillisSteele_solvePropLut___lam__0(v___x_198_, v___x_199_, v_b_200_);
lean_dec(v_b_200_);
lean_dec_ref(v___x_199_);
lean_dec(v___x_198_);
return v_res_201_;
}
}
static lean_object* _init_lp_zhc__lean_Zhc_Iops_HillisSteele_solvePropLut___closed__2(void){
_start:
{
lean_object* v___f_206_; lean_object* v___x_207_; lean_object* v___x_208_; lean_object* v___x_209_; 
v___f_206_ = ((lean_object*)(lp_zhc__lean_Zhc_Iops_HillisSteele_solvePropLut___closed__0));
v___x_207_ = ((lean_object*)(lp_zhc__lean_Zhc_Iops_HillisSteele_solvePropLut___closed__1));
v___x_208_ = ((lean_object*)(lp_zhc__lean_Zhc_Iops_HillisSteele_extractPropGroupLut___closed__0));
v___x_209_ = lp_zhc__lean_Zhc_Model_Lut1_fromFn(v___x_208_, v___x_207_, v___f_206_);
return v___x_209_;
}
}
static lean_object* _init_lp_zhc__lean_Zhc_Iops_HillisSteele_solvePropLut(void){
_start:
{
lean_object* v___x_210_; 
v___x_210_ = lean_obj_once(&lp_zhc__lean_Zhc_Iops_HillisSteele_solvePropLut___closed__2, &lp_zhc__lean_Zhc_Iops_HillisSteele_solvePropLut___closed__2_once, _init_lp_zhc__lean_Zhc_Iops_HillisSteele_solvePropLut___closed__2);
return v___x_210_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_solvePropCarryLut___lam__0(lean_object* v___x_211_, lean_object* v___x_212_, lean_object* v_b_213_){
_start:
{
lean_object* v___x_214_; lean_object* v___x_215_; lean_object* v_msb_216_; lean_object* v___x_217_; uint8_t v___x_218_; 
v___x_214_ = lean_unsigned_to_nat(4u);
v___x_215_ = lean_nat_shiftr(v_b_213_, v___x_211_);
v_msb_216_ = lean_nat_mod(v___x_215_, v___x_214_);
lean_dec(v___x_215_);
v___x_217_ = lean_unsigned_to_nat(1u);
v___x_218_ = lean_nat_dec_eq(v_msb_216_, v___x_217_);
if (v___x_218_ == 0)
{
lean_object* v___x_219_; lean_object* v___x_220_; 
v___x_219_ = lean_nat_shiftr(v_msb_216_, v___x_217_);
lean_dec(v_msb_216_);
v___x_220_ = lp_zhc__lean_Zhc_Model_CiphertextBlock_ofNat(v___x_212_, v___x_219_);
lean_dec(v___x_219_);
return v___x_220_;
}
else
{
lean_object* v_lsb_221_; lean_object* v___x_222_; 
lean_dec(v_msb_216_);
v_lsb_221_ = lean_nat_mod(v_b_213_, v___x_214_);
v___x_222_ = lp_zhc__lean_Zhc_Model_CiphertextBlock_ofNat(v___x_212_, v_lsb_221_);
lean_dec(v_lsb_221_);
return v___x_222_;
}
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_solvePropCarryLut___lam__0___boxed(lean_object* v___x_223_, lean_object* v___x_224_, lean_object* v_b_225_){
_start:
{
lean_object* v_res_226_; 
v_res_226_ = lp_zhc__lean_Zhc_Iops_HillisSteele_solvePropCarryLut___lam__0(v___x_223_, v___x_224_, v_b_225_);
lean_dec(v_b_225_);
lean_dec_ref(v___x_224_);
lean_dec(v___x_223_);
return v_res_226_;
}
}
static lean_object* _init_lp_zhc__lean_Zhc_Iops_HillisSteele_solvePropCarryLut___closed__2(void){
_start:
{
lean_object* v___f_231_; lean_object* v___x_232_; lean_object* v___x_233_; lean_object* v___x_234_; 
v___f_231_ = ((lean_object*)(lp_zhc__lean_Zhc_Iops_HillisSteele_solvePropCarryLut___closed__0));
v___x_232_ = ((lean_object*)(lp_zhc__lean_Zhc_Iops_HillisSteele_solvePropCarryLut___closed__1));
v___x_233_ = ((lean_object*)(lp_zhc__lean_Zhc_Iops_HillisSteele_extractPropGroupLut___closed__0));
v___x_234_ = lp_zhc__lean_Zhc_Model_Lut1_fromFn(v___x_233_, v___x_232_, v___f_231_);
return v___x_234_;
}
}
static lean_object* _init_lp_zhc__lean_Zhc_Iops_HillisSteele_solvePropCarryLut(void){
_start:
{
lean_object* v___x_235_; 
v___x_235_ = lean_obj_once(&lp_zhc__lean_Zhc_Iops_HillisSteele_solvePropCarryLut___closed__2, &lp_zhc__lean_Zhc_Iops_HillisSteele_solvePropCarryLut___closed__2_once, _init_lp_zhc__lean_Zhc_Iops_HillisSteele_solvePropCarryLut___closed__2);
return v___x_235_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_msgOnlyLut___lam__0(lean_object* v___x_236_, lean_object* v_x_237_){
_start:
{
lean_object* v___x_238_; 
v___x_238_ = lp_zhc__lean_Zhc_Model_CiphertextBlock_doMaskMessage(v___x_236_, v_x_237_);
return v___x_238_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_msgOnlyLut___lam__0___boxed(lean_object* v___x_239_, lean_object* v_x_240_){
_start:
{
lean_object* v_res_241_; 
v_res_241_ = lp_zhc__lean_Zhc_Iops_HillisSteele_msgOnlyLut___lam__0(v___x_239_, v_x_240_);
lean_dec(v_x_240_);
lean_dec_ref(v___x_239_);
return v_res_241_;
}
}
static lean_object* _init_lp_zhc__lean_Zhc_Iops_HillisSteele_msgOnlyLut___closed__2(void){
_start:
{
lean_object* v___f_245_; lean_object* v___x_246_; lean_object* v___x_247_; lean_object* v___x_248_; 
v___f_245_ = ((lean_object*)(lp_zhc__lean_Zhc_Iops_HillisSteele_msgOnlyLut___closed__0));
v___x_246_ = ((lean_object*)(lp_zhc__lean_Zhc_Iops_HillisSteele_msgOnlyLut___closed__1));
v___x_247_ = ((lean_object*)(lp_zhc__lean_Zhc_Iops_HillisSteele_extractPropGroupLut___closed__0));
v___x_248_ = lp_zhc__lean_Zhc_Model_Lut1_fromFn(v___x_247_, v___x_246_, v___f_245_);
return v___x_248_;
}
}
static lean_object* _init_lp_zhc__lean_Zhc_Iops_HillisSteele_msgOnlyLut(void){
_start:
{
lean_object* v___x_249_; 
v___x_249_ = lean_obj_once(&lp_zhc__lean_Zhc_Iops_HillisSteele_msgOnlyLut___closed__2, &lp_zhc__lean_Zhc_Iops_HillisSteele_msgOnlyLut___closed__2_once, _init_lp_zhc__lean_Zhc_Iops_HillisSteele_msgOnlyLut___closed__2);
return v___x_249_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_rawSums___redArg___lam__0(lean_object* v_addCt_250_, lean_object* v_xi_251_, lean_object* v_yi_252_){
_start:
{
lean_object* v___x_253_; 
v___x_253_ = lean_apply_2(v_addCt_250_, v_xi_251_, v_yi_252_);
return v___x_253_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_rawSums___redArg___lam__1(lean_object* v_addCt_254_, lean_object* v_extractCtBlock_255_, lean_object* v_si_256_, lean_object* v_y_257_, lean_object* v_i_258_, lean_object* v_toBind_259_, lean_object* v_xi_260_){
_start:
{
lean_object* v___f_261_; lean_object* v___x_262_; lean_object* v___x_263_; 
v___f_261_ = lean_alloc_closure((void*)(lp_zhc__lean_Zhc_Iops_HillisSteele_rawSums___redArg___lam__0), 3, 2);
lean_closure_set(v___f_261_, 0, v_addCt_254_);
lean_closure_set(v___f_261_, 1, v_xi_260_);
v___x_262_ = lean_apply_3(v_extractCtBlock_255_, v_si_256_, v_y_257_, v_i_258_);
v___x_263_ = lean_apply_4(v_toBind_259_, lean_box(0), lean_box(0), v___x_262_, v___f_261_);
return v___x_263_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_rawSums___redArg___lam__2(lean_object* v_A_264_, lean_object* v_si_265_, lean_object* v_y_266_, lean_object* v_toBind_267_, lean_object* v_x_268_, lean_object* v_i_269_){
_start:
{
lean_object* v_addCt_270_; lean_object* v_extractCtBlock_271_; lean_object* v___f_272_; lean_object* v___x_273_; lean_object* v___x_274_; 
v_addCt_270_ = lean_ctor_get(v_A_264_, 3);
lean_inc(v_addCt_270_);
v_extractCtBlock_271_ = lean_ctor_get(v_A_264_, 11);
lean_inc_n(v_extractCtBlock_271_, 2);
lean_dec_ref(v_A_264_);
lean_inc(v_toBind_267_);
lean_inc(v_i_269_);
lean_inc(v_si_265_);
v___f_272_ = lean_alloc_closure((void*)(lp_zhc__lean_Zhc_Iops_HillisSteele_rawSums___redArg___lam__1), 7, 6);
lean_closure_set(v___f_272_, 0, v_addCt_270_);
lean_closure_set(v___f_272_, 1, v_extractCtBlock_271_);
lean_closure_set(v___f_272_, 2, v_si_265_);
lean_closure_set(v___f_272_, 3, v_y_266_);
lean_closure_set(v___f_272_, 4, v_i_269_);
lean_closure_set(v___f_272_, 5, v_toBind_267_);
v___x_273_ = lean_apply_3(v_extractCtBlock_271_, v_si_265_, v_x_268_, v_i_269_);
v___x_274_ = lean_apply_4(v_toBind_267_, lean_box(0), lean_box(0), v___x_273_, v___f_272_);
return v___x_274_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_rawSums___redArg___lam__3(lean_object* v_si_275_, lean_object* v_sums_276_, lean_object* v_toPure_277_, lean_object* v_zero_278_){
_start:
{
lean_object* v___x_279_; lean_object* v___x_280_; lean_object* v___x_281_; lean_object* v___x_282_; lean_object* v___x_283_; 
v___x_279_ = lp_zhc__lean_Zhc_Iops_HillisSteele_computeSize(v_si_275_);
v___x_280_ = lean_nat_sub(v___x_279_, v_si_275_);
lean_dec(v___x_279_);
v___x_281_ = l_List_replicateTR___redArg(v___x_280_, v_zero_278_);
v___x_282_ = l_List_appendTR___redArg(v_sums_276_, v___x_281_);
v___x_283_ = lean_apply_2(v_toPure_277_, lean_box(0), v___x_282_);
return v___x_283_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_rawSums___redArg___lam__3___boxed(lean_object* v_si_284_, lean_object* v_sums_285_, lean_object* v_toPure_286_, lean_object* v_zero_287_){
_start:
{
lean_object* v_res_288_; 
v_res_288_ = lp_zhc__lean_Zhc_Iops_HillisSteele_rawSums___redArg___lam__3(v_si_284_, v_sums_285_, v_toPure_286_, v_zero_287_);
lean_dec(v_si_284_);
return v_res_288_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_rawSums___redArg___lam__4(lean_object* v_A_289_, lean_object* v_si_290_, lean_object* v_toPure_291_, lean_object* v_toBind_292_, lean_object* v_sums_293_){
_start:
{
lean_object* v_letCtBlock_294_; lean_object* v___f_295_; lean_object* v___x_296_; lean_object* v___x_297_; lean_object* v___x_298_; 
v_letCtBlock_294_ = lean_ctor_get(v_A_289_, 2);
lean_inc(v_letCtBlock_294_);
lean_dec_ref(v_A_289_);
v___f_295_ = lean_alloc_closure((void*)(lp_zhc__lean_Zhc_Iops_HillisSteele_rawSums___redArg___lam__3___boxed), 4, 3);
lean_closure_set(v___f_295_, 0, v_si_290_);
lean_closure_set(v___f_295_, 1, v_sums_293_);
lean_closure_set(v___f_295_, 2, v_toPure_291_);
v___x_296_ = lean_unsigned_to_nat(0u);
v___x_297_ = lean_apply_1(v_letCtBlock_294_, v___x_296_);
v___x_298_ = lean_apply_4(v_toBind_292_, lean_box(0), lean_box(0), v___x_297_, v___f_295_);
return v___x_298_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_rawSums___redArg(lean_object* v_inst_299_, lean_object* v_A_300_, lean_object* v_si_301_, lean_object* v_x_302_, lean_object* v_y_303_){
_start:
{
lean_object* v_toApplicative_304_; lean_object* v_toBind_305_; lean_object* v_toPure_306_; lean_object* v___f_307_; lean_object* v___f_308_; lean_object* v___x_309_; lean_object* v___x_310_; lean_object* v___x_311_; lean_object* v___x_312_; 
v_toApplicative_304_ = lean_ctor_get(v_inst_299_, 0);
v_toBind_305_ = lean_ctor_get(v_inst_299_, 1);
lean_inc_n(v_toBind_305_, 3);
v_toPure_306_ = lean_ctor_get(v_toApplicative_304_, 1);
lean_inc_n(v_si_301_, 2);
lean_inc_ref(v_A_300_);
v___f_307_ = lean_alloc_closure((void*)(lp_zhc__lean_Zhc_Iops_HillisSteele_rawSums___redArg___lam__2), 6, 5);
lean_closure_set(v___f_307_, 0, v_A_300_);
lean_closure_set(v___f_307_, 1, v_si_301_);
lean_closure_set(v___f_307_, 2, v_y_303_);
lean_closure_set(v___f_307_, 3, v_toBind_305_);
lean_closure_set(v___f_307_, 4, v_x_302_);
lean_inc(v_toPure_306_);
v___f_308_ = lean_alloc_closure((void*)(lp_zhc__lean_Zhc_Iops_HillisSteele_rawSums___redArg___lam__4), 5, 4);
lean_closure_set(v___f_308_, 0, v_A_300_);
lean_closure_set(v___f_308_, 1, v_si_301_);
lean_closure_set(v___f_308_, 2, v_toPure_306_);
lean_closure_set(v___f_308_, 3, v_toBind_305_);
v___x_309_ = l_List_finRange(v_si_301_);
v___x_310_ = lean_box(0);
v___x_311_ = l_List_mapM_loop___redArg(v_inst_299_, v___f_307_, v___x_309_, v___x_310_);
v___x_312_ = lean_apply_4(v_toBind_305_, lean_box(0), lean_box(0), v___x_311_, v___f_308_);
return v___x_312_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_rawSums(lean_object* v_M_313_, lean_object* v_inst_314_, lean_object* v_A_315_, lean_object* v_si_316_, lean_object* v_x_317_, lean_object* v_y_318_){
_start:
{
lean_object* v___x_319_; 
v___x_319_ = lp_zhc__lean_Zhc_Iops_HillisSteele_rawSums___redArg(v_inst_314_, v_A_315_, v_si_316_, v_x_317_, v_y_318_);
return v___x_319_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_blockStates___redArg___lam__0(lean_object* v_toPure_320_, lean_object* v_____do__lift_321_){
_start:
{
lean_object* v_fst_322_; lean_object* v___x_323_; 
v_fst_322_ = lean_ctor_get(v_____do__lift_321_, 0);
lean_inc(v_fst_322_);
lean_dec_ref(v_____do__lift_321_);
v___x_323_ = lean_apply_2(v_toPure_320_, lean_box(0), v_fst_322_);
return v___x_323_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_blockStates___redArg___lam__1(lean_object* v_A_324_, lean_object* v_toBind_325_, lean_object* v___f_326_, lean_object* v_x_327_){
_start:
{
lean_object* v_fst_328_; lean_object* v_snd_329_; lean_object* v___x_330_; uint8_t v___x_331_; 
v_fst_328_ = lean_ctor_get(v_x_327_, 0);
lean_inc(v_fst_328_);
v_snd_329_ = lean_ctor_get(v_x_327_, 1);
lean_inc(v_snd_329_);
lean_dec_ref(v_x_327_);
v___x_330_ = lean_unsigned_to_nat(0u);
v___x_331_ = lean_nat_dec_eq(v_snd_329_, v___x_330_);
if (v___x_331_ == 0)
{
lean_object* v___x_332_; uint8_t v___x_333_; 
lean_dec(v___f_326_);
lean_dec(v_toBind_325_);
v___x_332_ = lean_unsigned_to_nat(4u);
v___x_333_ = lean_nat_dec_lt(v_snd_329_, v___x_332_);
if (v___x_333_ == 0)
{
lean_object* v_pbs_334_; lean_object* v___x_335_; lean_object* v___x_336_; lean_object* v___x_337_; 
v_pbs_334_ = lean_ctor_get(v_A_324_, 16);
lean_inc(v_pbs_334_);
lean_dec_ref(v_A_324_);
v___x_335_ = lean_nat_mod(v_snd_329_, v___x_332_);
lean_dec(v_snd_329_);
v___x_336_ = lp_zhc__lean_Zhc_Iops_HillisSteele_extractPropGroupLut(v___x_335_);
v___x_337_ = lean_apply_2(v_pbs_334_, v___x_336_, v_fst_328_);
return v___x_337_;
}
else
{
lean_object* v_pbs_338_; lean_object* v___x_339_; lean_object* v___x_340_; lean_object* v___x_341_; lean_object* v___x_342_; lean_object* v___x_343_; 
v_pbs_338_ = lean_ctor_get(v_A_324_, 16);
lean_inc(v_pbs_338_);
lean_dec_ref(v_A_324_);
v___x_339_ = lean_unsigned_to_nat(1u);
v___x_340_ = lean_nat_sub(v_snd_329_, v___x_339_);
lean_dec(v_snd_329_);
v___x_341_ = lean_nat_mod(v___x_340_, v___x_332_);
lean_dec(v___x_340_);
v___x_342_ = lp_zhc__lean_Zhc_Iops_HillisSteele_extractPropGroupLut(v___x_341_);
v___x_343_ = lean_apply_2(v_pbs_338_, v___x_342_, v_fst_328_);
return v___x_343_;
}
}
else
{
lean_object* v_pbs2_344_; lean_object* v___x_345_; lean_object* v___x_346_; lean_object* v___x_347_; 
lean_dec(v_snd_329_);
v_pbs2_344_ = lean_ctor_get(v_A_324_, 17);
lean_inc(v_pbs2_344_);
lean_dec_ref(v_A_324_);
v___x_345_ = lp_zhc__lean_Zhc_Iops_carryMsgLut;
v___x_346_ = lean_apply_2(v_pbs2_344_, v___x_345_, v_fst_328_);
v___x_347_ = lean_apply_4(v_toBind_325_, lean_box(0), lean_box(0), v___x_346_, v___f_326_);
return v___x_347_;
}
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_blockStates___redArg(lean_object* v_inst_348_, lean_object* v_A_349_, lean_object* v_sums_350_){
_start:
{
lean_object* v_toApplicative_351_; lean_object* v_toBind_352_; lean_object* v_toPure_353_; lean_object* v___f_354_; lean_object* v___f_355_; lean_object* v___x_356_; lean_object* v___x_357_; lean_object* v___x_358_; lean_object* v___x_359_; 
v_toApplicative_351_ = lean_ctor_get(v_inst_348_, 0);
v_toBind_352_ = lean_ctor_get(v_inst_348_, 1);
v_toPure_353_ = lean_ctor_get(v_toApplicative_351_, 1);
lean_inc(v_toPure_353_);
v___f_354_ = lean_alloc_closure((void*)(lp_zhc__lean_Zhc_Iops_HillisSteele_blockStates___redArg___lam__0), 2, 1);
lean_closure_set(v___f_354_, 0, v_toPure_353_);
lean_inc(v_toBind_352_);
v___f_355_ = lean_alloc_closure((void*)(lp_zhc__lean_Zhc_Iops_HillisSteele_blockStates___redArg___lam__1), 4, 3);
lean_closure_set(v___f_355_, 0, v_A_349_);
lean_closure_set(v___f_355_, 1, v_toBind_352_);
lean_closure_set(v___f_355_, 2, v___f_354_);
v___x_356_ = lean_unsigned_to_nat(0u);
v___x_357_ = l_List_zipIdxTR___redArg(v_sums_350_, v___x_356_);
v___x_358_ = lean_box(0);
v___x_359_ = l_List_mapM_loop___redArg(v_inst_348_, v___f_355_, v___x_357_, v___x_358_);
return v___x_359_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_blockStates(lean_object* v_M_360_, lean_object* v_inst_361_, lean_object* v_A_362_, lean_object* v_sums_363_){
_start:
{
lean_object* v___x_364_; 
v___x_364_ = lp_zhc__lean_Zhc_Iops_HillisSteele_blockStates___redArg(v_inst_361_, v_A_362_, v_sums_363_);
return v___x_364_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_groupStates___redArg___lam__0(lean_object* v_b2_365_, lean_object* v_b1_366_, lean_object* v_fst_367_, lean_object* v_toPure_368_, lean_object* v_b3_369_){
_start:
{
lean_object* v___x_370_; lean_object* v___x_371_; lean_object* v___x_372_; lean_object* v___x_373_; 
v___x_370_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_370_, 0, v_b2_365_);
lean_ctor_set(v___x_370_, 1, v_b3_369_);
v___x_371_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_371_, 0, v_b1_366_);
lean_ctor_set(v___x_371_, 1, v___x_370_);
v___x_372_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_372_, 0, v_fst_367_);
lean_ctor_set(v___x_372_, 1, v___x_371_);
v___x_373_ = lean_apply_2(v_toPure_368_, lean_box(0), v___x_372_);
return v___x_373_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_groupStates___redArg___lam__1(lean_object* v___f_374_, lean_object* v_b3_375_){
_start:
{
lean_object* v___x_376_; 
v___x_376_ = lean_apply_1(v___f_374_, v_b3_375_);
return v___x_376_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_groupStates___redArg___lam__2(lean_object* v_addPt_377_, lean_object* v_r_378_, lean_object* v_toBind_379_, lean_object* v___f_380_, lean_object* v_one_381_){
_start:
{
lean_object* v___x_382_; lean_object* v___x_383_; 
v___x_382_ = lean_apply_2(v_addPt_377_, v_r_378_, v_one_381_);
v___x_383_ = lean_apply_4(v_toBind_379_, lean_box(0), lean_box(0), v___x_382_, v___f_380_);
return v___x_383_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_groupStates___redArg___lam__3(lean_object* v_addPt_384_, lean_object* v_toBind_385_, lean_object* v___f_386_, lean_object* v_letPtBlock_387_, lean_object* v_r_388_){
_start:
{
lean_object* v___f_389_; lean_object* v___x_390_; lean_object* v___x_391_; lean_object* v___x_392_; 
lean_inc(v_toBind_385_);
v___f_389_ = lean_alloc_closure((void*)(lp_zhc__lean_Zhc_Iops_HillisSteele_groupStates___redArg___lam__2), 5, 4);
lean_closure_set(v___f_389_, 0, v_addPt_384_);
lean_closure_set(v___f_389_, 1, v_r_388_);
lean_closure_set(v___f_389_, 2, v_toBind_385_);
lean_closure_set(v___f_389_, 3, v___f_386_);
v___x_390_ = lean_unsigned_to_nat(1u);
v___x_391_ = lean_apply_1(v_letPtBlock_387_, v___x_390_);
v___x_392_ = lean_apply_4(v_toBind_385_, lean_box(0), lean_box(0), v___x_391_, v___f_389_);
return v___x_392_;
}
}
static lean_object* _init_lp_zhc__lean_Zhc_Iops_HillisSteele_groupStates___redArg___lam__5___closed__0(void){
_start:
{
lean_object* v___x_393_; lean_object* v___x_394_; 
v___x_393_ = lean_unsigned_to_nat(2u);
v___x_394_ = lp_zhc__lean_Zhc_Iops_HillisSteele_solvePropGroupFinalLut(v___x_393_);
return v___x_394_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_groupStates___redArg___lam__5(lean_object* v_snd_395_, lean_object* v_pbs_396_, lean_object* v_toBind_397_, lean_object* v___f_398_, lean_object* v___f_399_, lean_object* v_b3_400_){
_start:
{
lean_object* v___x_401_; uint8_t v___x_402_; 
v___x_401_ = lean_unsigned_to_nat(0u);
v___x_402_ = lean_nat_dec_eq(v_snd_395_, v___x_401_);
if (v___x_402_ == 0)
{
lean_object* v___x_403_; lean_object* v___x_404_; lean_object* v___x_405_; 
lean_dec(v___f_399_);
v___x_403_ = lp_zhc__lean_Zhc_Iops_HillisSteele_reduceCarryPadLut;
v___x_404_ = lean_apply_2(v_pbs_396_, v___x_403_, v_b3_400_);
v___x_405_ = lean_apply_4(v_toBind_397_, lean_box(0), lean_box(0), v___x_404_, v___f_398_);
return v___x_405_;
}
else
{
lean_object* v___x_406_; lean_object* v___x_407_; lean_object* v___x_408_; 
lean_dec(v___f_398_);
v___x_406_ = lean_obj_once(&lp_zhc__lean_Zhc_Iops_HillisSteele_groupStates___redArg___lam__5___closed__0, &lp_zhc__lean_Zhc_Iops_HillisSteele_groupStates___redArg___lam__5___closed__0_once, _init_lp_zhc__lean_Zhc_Iops_HillisSteele_groupStates___redArg___lam__5___closed__0);
v___x_407_ = lean_apply_2(v_pbs_396_, v___x_406_, v_b3_400_);
v___x_408_ = lean_apply_4(v_toBind_397_, lean_box(0), lean_box(0), v___x_407_, v___f_399_);
return v___x_408_;
}
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_groupStates___redArg___lam__5___boxed(lean_object* v_snd_409_, lean_object* v_pbs_410_, lean_object* v_toBind_411_, lean_object* v___f_412_, lean_object* v___f_413_, lean_object* v_b3_414_){
_start:
{
lean_object* v_res_415_; 
v_res_415_ = lp_zhc__lean_Zhc_Iops_HillisSteele_groupStates___redArg___lam__5(v_snd_409_, v_pbs_410_, v_toBind_411_, v___f_412_, v___f_413_, v_b3_414_);
lean_dec(v_snd_409_);
return v_res_415_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_groupStates___redArg___lam__4(lean_object* v_b1_416_, lean_object* v_fst_417_, lean_object* v_toPure_418_, lean_object* v_addPt_419_, lean_object* v_toBind_420_, lean_object* v_letPtBlock_421_, lean_object* v_snd_422_, lean_object* v_pbs_423_, lean_object* v_addCt_424_, lean_object* v_snd_425_, lean_object* v_b2_426_){
_start:
{
lean_object* v___f_427_; lean_object* v___f_428_; lean_object* v___f_429_; lean_object* v___f_430_; lean_object* v___x_431_; lean_object* v___x_432_; 
lean_inc(v_b2_426_);
v___f_427_ = lean_alloc_closure((void*)(lp_zhc__lean_Zhc_Iops_HillisSteele_groupStates___redArg___lam__0), 5, 4);
lean_closure_set(v___f_427_, 0, v_b2_426_);
lean_closure_set(v___f_427_, 1, v_b1_416_);
lean_closure_set(v___f_427_, 2, v_fst_417_);
lean_closure_set(v___f_427_, 3, v_toPure_418_);
v___f_428_ = lean_alloc_closure((void*)(lp_zhc__lean_Zhc_Iops_HillisSteele_groupStates___redArg___lam__1), 2, 1);
lean_closure_set(v___f_428_, 0, v___f_427_);
lean_inc_ref(v___f_428_);
lean_inc_n(v_toBind_420_, 2);
v___f_429_ = lean_alloc_closure((void*)(lp_zhc__lean_Zhc_Iops_HillisSteele_groupStates___redArg___lam__3), 5, 4);
lean_closure_set(v___f_429_, 0, v_addPt_419_);
lean_closure_set(v___f_429_, 1, v_toBind_420_);
lean_closure_set(v___f_429_, 2, v___f_428_);
lean_closure_set(v___f_429_, 3, v_letPtBlock_421_);
v___f_430_ = lean_alloc_closure((void*)(lp_zhc__lean_Zhc_Iops_HillisSteele_groupStates___redArg___lam__5___boxed), 6, 5);
lean_closure_set(v___f_430_, 0, v_snd_422_);
lean_closure_set(v___f_430_, 1, v_pbs_423_);
lean_closure_set(v___f_430_, 2, v_toBind_420_);
lean_closure_set(v___f_430_, 3, v___f_429_);
lean_closure_set(v___f_430_, 4, v___f_428_);
v___x_431_ = lean_apply_2(v_addCt_424_, v_b2_426_, v_snd_425_);
v___x_432_ = lean_apply_4(v_toBind_420_, lean_box(0), lean_box(0), v___x_431_, v___f_430_);
return v___x_432_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_groupStates___redArg___lam__6(lean_object* v_fst_433_, lean_object* v_toPure_434_, lean_object* v_addPt_435_, lean_object* v_toBind_436_, lean_object* v_letPtBlock_437_, lean_object* v_snd_438_, lean_object* v_pbs_439_, lean_object* v_addCt_440_, lean_object* v_snd_441_, lean_object* v_fst_442_, lean_object* v_b1_443_){
_start:
{
lean_object* v___f_444_; lean_object* v___x_445_; lean_object* v___x_446_; 
lean_inc(v_addCt_440_);
lean_inc(v_toBind_436_);
lean_inc(v_b1_443_);
v___f_444_ = lean_alloc_closure((void*)(lp_zhc__lean_Zhc_Iops_HillisSteele_groupStates___redArg___lam__4), 11, 10);
lean_closure_set(v___f_444_, 0, v_b1_443_);
lean_closure_set(v___f_444_, 1, v_fst_433_);
lean_closure_set(v___f_444_, 2, v_toPure_434_);
lean_closure_set(v___f_444_, 3, v_addPt_435_);
lean_closure_set(v___f_444_, 4, v_toBind_436_);
lean_closure_set(v___f_444_, 5, v_letPtBlock_437_);
lean_closure_set(v___f_444_, 6, v_snd_438_);
lean_closure_set(v___f_444_, 7, v_pbs_439_);
lean_closure_set(v___f_444_, 8, v_addCt_440_);
lean_closure_set(v___f_444_, 9, v_snd_441_);
v___x_445_ = lean_apply_2(v_addCt_440_, v_b1_443_, v_fst_442_);
v___x_446_ = lean_apply_4(v_toBind_436_, lean_box(0), lean_box(0), v___x_445_, v___f_444_);
return v___x_446_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_groupStates___redArg___lam__7(lean_object* v_A_447_, lean_object* v_toPure_448_, lean_object* v_toBind_449_, lean_object* v_x_450_){
_start:
{
lean_object* v_fst_451_; lean_object* v_snd_452_; lean_object* v_snd_453_; lean_object* v_snd_454_; lean_object* v_fst_455_; lean_object* v_fst_456_; lean_object* v_fst_457_; lean_object* v_snd_458_; lean_object* v_letPtBlock_459_; lean_object* v_addCt_460_; lean_object* v_addPt_461_; lean_object* v_pbs_462_; lean_object* v___f_463_; lean_object* v___x_464_; lean_object* v___x_465_; 
v_fst_451_ = lean_ctor_get(v_x_450_, 0);
lean_inc(v_fst_451_);
v_snd_452_ = lean_ctor_get(v_fst_451_, 1);
lean_inc(v_snd_452_);
v_snd_453_ = lean_ctor_get(v_snd_452_, 1);
lean_inc(v_snd_453_);
v_snd_454_ = lean_ctor_get(v_x_450_, 1);
lean_inc(v_snd_454_);
lean_dec_ref(v_x_450_);
v_fst_455_ = lean_ctor_get(v_fst_451_, 0);
lean_inc_n(v_fst_455_, 2);
lean_dec(v_fst_451_);
v_fst_456_ = lean_ctor_get(v_snd_452_, 0);
lean_inc(v_fst_456_);
lean_dec(v_snd_452_);
v_fst_457_ = lean_ctor_get(v_snd_453_, 0);
lean_inc(v_fst_457_);
v_snd_458_ = lean_ctor_get(v_snd_453_, 1);
lean_inc(v_snd_458_);
lean_dec(v_snd_453_);
v_letPtBlock_459_ = lean_ctor_get(v_A_447_, 1);
lean_inc(v_letPtBlock_459_);
v_addCt_460_ = lean_ctor_get(v_A_447_, 3);
lean_inc_n(v_addCt_460_, 2);
v_addPt_461_ = lean_ctor_get(v_A_447_, 7);
lean_inc(v_addPt_461_);
v_pbs_462_ = lean_ctor_get(v_A_447_, 16);
lean_inc(v_pbs_462_);
lean_dec_ref(v_A_447_);
lean_inc(v_toBind_449_);
v___f_463_ = lean_alloc_closure((void*)(lp_zhc__lean_Zhc_Iops_HillisSteele_groupStates___redArg___lam__6), 11, 10);
lean_closure_set(v___f_463_, 0, v_fst_455_);
lean_closure_set(v___f_463_, 1, v_toPure_448_);
lean_closure_set(v___f_463_, 2, v_addPt_461_);
lean_closure_set(v___f_463_, 3, v_toBind_449_);
lean_closure_set(v___f_463_, 4, v_letPtBlock_459_);
lean_closure_set(v___f_463_, 5, v_snd_454_);
lean_closure_set(v___f_463_, 6, v_pbs_462_);
lean_closure_set(v___f_463_, 7, v_addCt_460_);
lean_closure_set(v___f_463_, 8, v_snd_458_);
lean_closure_set(v___f_463_, 9, v_fst_457_);
v___x_464_ = lean_apply_2(v_addCt_460_, v_fst_455_, v_fst_456_);
v___x_465_ = lean_apply_4(v_toBind_449_, lean_box(0), lean_box(0), v___x_464_, v___f_463_);
return v___x_465_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_groupStates___redArg___lam__8(lean_object* v_toPure_466_, lean_object* v_groups_467_){
_start:
{
lean_object* v___x_468_; lean_object* v___x_469_; 
v___x_468_ = lp_zhc__lean_Zhc_Iops_HillisSteele_unchunk4___redArg(v_groups_467_);
v___x_469_ = lean_apply_2(v_toPure_466_, lean_box(0), v___x_468_);
return v___x_469_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_groupStates___redArg(lean_object* v_inst_470_, lean_object* v_A_471_, lean_object* v_states_472_){
_start:
{
lean_object* v_toApplicative_473_; lean_object* v_toBind_474_; lean_object* v_toPure_475_; lean_object* v___f_476_; lean_object* v___f_477_; lean_object* v___x_478_; lean_object* v___x_479_; lean_object* v___x_480_; lean_object* v___x_481_; lean_object* v___x_482_; lean_object* v___x_483_; 
v_toApplicative_473_ = lean_ctor_get(v_inst_470_, 0);
v_toBind_474_ = lean_ctor_get(v_inst_470_, 1);
lean_inc_n(v_toBind_474_, 2);
v_toPure_475_ = lean_ctor_get(v_toApplicative_473_, 1);
lean_inc_n(v_toPure_475_, 2);
v___f_476_ = lean_alloc_closure((void*)(lp_zhc__lean_Zhc_Iops_HillisSteele_groupStates___redArg___lam__7), 4, 3);
lean_closure_set(v___f_476_, 0, v_A_471_);
lean_closure_set(v___f_476_, 1, v_toPure_475_);
lean_closure_set(v___f_476_, 2, v_toBind_474_);
v___f_477_ = lean_alloc_closure((void*)(lp_zhc__lean_Zhc_Iops_HillisSteele_groupStates___redArg___lam__8), 2, 1);
lean_closure_set(v___f_477_, 0, v_toPure_475_);
v___x_478_ = lp_zhc__lean_Zhc_Iops_HillisSteele_chunk4___redArg(v_states_472_);
v___x_479_ = lean_unsigned_to_nat(0u);
v___x_480_ = l_List_zipIdxTR___redArg(v___x_478_, v___x_479_);
v___x_481_ = lean_box(0);
v___x_482_ = l_List_mapM_loop___redArg(v_inst_470_, v___f_476_, v___x_480_, v___x_481_);
v___x_483_ = lean_apply_4(v_toBind_474_, lean_box(0), lean_box(0), v___x_482_, v___f_477_);
return v___x_483_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_groupStates(lean_object* v_M_484_, lean_object* v_inst_485_, lean_object* v_A_486_, lean_object* v_states_487_){
_start:
{
lean_object* v___x_488_; 
v___x_488_ = lp_zhc__lean_Zhc_Iops_HillisSteele_groupStates___redArg(v_inst_485_, v_A_486_, v_states_487_);
return v___x_488_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_hsStage___redArg___lam__0(lean_object* v_snd_489_, lean_object* v_stride_490_, lean_object* v_pbs_491_, lean_object* v_packed_492_){
_start:
{
uint8_t v___x_493_; 
v___x_493_ = lean_nat_dec_lt(v_snd_489_, v_stride_490_);
if (v___x_493_ == 0)
{
lean_object* v___x_494_; lean_object* v___x_495_; 
v___x_494_ = lp_zhc__lean_Zhc_Iops_HillisSteele_solvePropLut;
v___x_495_ = lean_apply_2(v_pbs_491_, v___x_494_, v_packed_492_);
return v___x_495_;
}
else
{
lean_object* v___x_496_; lean_object* v___x_497_; 
v___x_496_ = lp_zhc__lean_Zhc_Iops_HillisSteele_solvePropCarryLut;
v___x_497_ = lean_apply_2(v_pbs_491_, v___x_496_, v_packed_492_);
return v___x_497_;
}
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_hsStage___redArg___lam__0___boxed(lean_object* v_snd_498_, lean_object* v_stride_499_, lean_object* v_pbs_500_, lean_object* v_packed_501_){
_start:
{
lean_object* v_res_502_; 
v_res_502_ = lp_zhc__lean_Zhc_Iops_HillisSteele_hsStage___redArg___lam__0(v_snd_498_, v_stride_499_, v_pbs_500_, v_packed_501_);
lean_dec(v_stride_499_);
lean_dec(v_snd_498_);
return v_res_502_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_hsStage___redArg___lam__1(lean_object* v_A_503_, lean_object* v_stride_504_, lean_object* v_toBind_505_, lean_object* v_x_506_){
_start:
{
lean_object* v_fst_507_; lean_object* v_snd_508_; lean_object* v_fst_509_; lean_object* v_snd_510_; lean_object* v_packCt_511_; lean_object* v_pbs_512_; lean_object* v___f_513_; lean_object* v___x_514_; lean_object* v___x_515_; lean_object* v___x_516_; 
v_fst_507_ = lean_ctor_get(v_x_506_, 0);
lean_inc(v_fst_507_);
v_snd_508_ = lean_ctor_get(v_x_506_, 1);
lean_inc(v_snd_508_);
lean_dec_ref(v_x_506_);
v_fst_509_ = lean_ctor_get(v_fst_507_, 0);
lean_inc(v_fst_509_);
v_snd_510_ = lean_ctor_get(v_fst_507_, 1);
lean_inc(v_snd_510_);
lean_dec(v_fst_507_);
v_packCt_511_ = lean_ctor_get(v_A_503_, 6);
lean_inc(v_packCt_511_);
v_pbs_512_ = lean_ctor_get(v_A_503_, 16);
lean_inc(v_pbs_512_);
lean_dec_ref(v_A_503_);
v___f_513_ = lean_alloc_closure((void*)(lp_zhc__lean_Zhc_Iops_HillisSteele_hsStage___redArg___lam__0___boxed), 4, 3);
lean_closure_set(v___f_513_, 0, v_snd_508_);
lean_closure_set(v___f_513_, 1, v_stride_504_);
lean_closure_set(v___f_513_, 2, v_pbs_512_);
v___x_514_ = lean_unsigned_to_nat(4u);
v___x_515_ = lean_apply_3(v_packCt_511_, v_fst_509_, v___x_514_, v_snd_510_);
v___x_516_ = lean_apply_4(v_toBind_505_, lean_box(0), lean_box(0), v___x_515_, v___f_513_);
return v___x_516_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_hsStage___redArg___lam__2(lean_object* v_carries_519_, lean_object* v_stride_520_, lean_object* v_toPure_521_, lean_object* v_solved_522_){
_start:
{
lean_object* v___x_523_; lean_object* v___x_524_; lean_object* v___x_525_; lean_object* v___x_526_; 
v___x_523_ = ((lean_object*)(lp_zhc__lean_Zhc_Iops_HillisSteele_hsStage___redArg___lam__2___closed__0));
lean_inc(v_carries_519_);
v___x_524_ = l___private_Init_Data_List_Impl_0__List_takeTR_go___redArg(v_carries_519_, v_carries_519_, v_stride_520_, v___x_523_);
lean_dec(v_carries_519_);
v___x_525_ = l_List_appendTR___redArg(v___x_524_, v_solved_522_);
v___x_526_ = lean_apply_2(v_toPure_521_, lean_box(0), v___x_525_);
return v___x_526_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_hsStage___redArg(lean_object* v_inst_527_, lean_object* v_A_528_, lean_object* v_stage_529_, lean_object* v_carries_530_){
_start:
{
lean_object* v_toApplicative_531_; lean_object* v_toBind_532_; lean_object* v_toPure_533_; lean_object* v___x_534_; lean_object* v_stride_535_; lean_object* v___f_536_; lean_object* v___f_537_; lean_object* v___x_538_; lean_object* v___x_539_; lean_object* v___x_540_; lean_object* v___x_541_; lean_object* v___x_542_; lean_object* v___x_543_; lean_object* v___x_544_; 
v_toApplicative_531_ = lean_ctor_get(v_inst_527_, 0);
v_toBind_532_ = lean_ctor_get(v_inst_527_, 1);
lean_inc_n(v_toBind_532_, 2);
v_toPure_533_ = lean_ctor_get(v_toApplicative_531_, 1);
v___x_534_ = lean_unsigned_to_nat(2u);
v_stride_535_ = lean_nat_pow(v___x_534_, v_stage_529_);
lean_inc_n(v_stride_535_, 2);
v___f_536_ = lean_alloc_closure((void*)(lp_zhc__lean_Zhc_Iops_HillisSteele_hsStage___redArg___lam__1), 4, 3);
lean_closure_set(v___f_536_, 0, v_A_528_);
lean_closure_set(v___f_536_, 1, v_stride_535_);
lean_closure_set(v___f_536_, 2, v_toBind_532_);
lean_inc(v_toPure_533_);
lean_inc(v_carries_530_);
v___f_537_ = lean_alloc_closure((void*)(lp_zhc__lean_Zhc_Iops_HillisSteele_hsStage___redArg___lam__2), 4, 3);
lean_closure_set(v___f_537_, 0, v_carries_530_);
lean_closure_set(v___f_537_, 1, v_stride_535_);
lean_closure_set(v___f_537_, 2, v_toPure_533_);
v___x_538_ = l_List_drop___redArg(v_stride_535_, v_carries_530_);
v___x_539_ = l_List_zipWith___at___00List_zip_spec__0___redArg(v___x_538_, v_carries_530_);
v___x_540_ = lean_unsigned_to_nat(0u);
v___x_541_ = l_List_zipIdxTR___redArg(v___x_539_, v___x_540_);
v___x_542_ = lean_box(0);
v___x_543_ = l_List_mapM_loop___redArg(v_inst_527_, v___f_536_, v___x_541_, v___x_542_);
v___x_544_ = lean_apply_4(v_toBind_532_, lean_box(0), lean_box(0), v___x_543_, v___f_537_);
return v___x_544_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_hsStage___redArg___boxed(lean_object* v_inst_545_, lean_object* v_A_546_, lean_object* v_stage_547_, lean_object* v_carries_548_){
_start:
{
lean_object* v_res_549_; 
v_res_549_ = lp_zhc__lean_Zhc_Iops_HillisSteele_hsStage___redArg(v_inst_545_, v_A_546_, v_stage_547_, v_carries_548_);
lean_dec(v_stage_547_);
return v_res_549_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_hsStage(lean_object* v_M_550_, lean_object* v_inst_551_, lean_object* v_A_552_, lean_object* v_stage_553_, lean_object* v_carries_554_){
_start:
{
lean_object* v___x_555_; 
v___x_555_ = lp_zhc__lean_Zhc_Iops_HillisSteele_hsStage___redArg(v_inst_551_, v_A_552_, v_stage_553_, v_carries_554_);
return v___x_555_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_hsStage___boxed(lean_object* v_M_556_, lean_object* v_inst_557_, lean_object* v_A_558_, lean_object* v_stage_559_, lean_object* v_carries_560_){
_start:
{
lean_object* v_res_561_; 
v_res_561_ = lp_zhc__lean_Zhc_Iops_HillisSteele_hsStage(v_M_556_, v_inst_557_, v_A_558_, v_stage_559_, v_carries_560_);
lean_dec(v_stage_559_);
return v_res_561_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_groupCarries___redArg___lam__0(lean_object* v_x_562_){
_start:
{
lean_object* v_snd_563_; lean_object* v_snd_564_; lean_object* v_snd_565_; 
v_snd_563_ = lean_ctor_get(v_x_562_, 1);
v_snd_564_ = lean_ctor_get(v_snd_563_, 1);
v_snd_565_ = lean_ctor_get(v_snd_564_, 1);
lean_inc(v_snd_565_);
return v_snd_565_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_groupCarries___redArg___lam__0___boxed(lean_object* v_x_566_){
_start:
{
lean_object* v_res_567_; 
v_res_567_ = lp_zhc__lean_Zhc_Iops_HillisSteele_groupCarries___redArg___lam__0(v_x_566_);
lean_dec_ref(v_x_566_);
return v_res_567_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_groupCarries___redArg___lam__1(lean_object* v_toPure_568_, lean_object* v_____s_569_){
_start:
{
lean_object* v___x_570_; 
v___x_570_ = lean_apply_2(v_toPure_568_, lean_box(0), v_____s_569_);
return v___x_570_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_groupCarries___redArg___lam__2(lean_object* v_toPure_571_, lean_object* v_____x_572_){
_start:
{
lean_object* v___x_573_; lean_object* v___x_574_; 
v___x_573_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_573_, 0, v_____x_572_);
v___x_574_ = lean_apply_2(v_toPure_571_, lean_box(0), v___x_573_);
return v___x_574_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_groupCarries___redArg___lam__3(lean_object* v_inst_575_, lean_object* v_A_576_, lean_object* v_toBind_577_, lean_object* v___f_578_, lean_object* v_a_579_, lean_object* v_x_580_, lean_object* v___y_581_){
_start:
{
lean_object* v___x_582_; lean_object* v___x_583_; 
v___x_582_ = lp_zhc__lean_Zhc_Iops_HillisSteele_hsStage___redArg(v_inst_575_, v_A_576_, v_a_579_, v___y_581_);
v___x_583_ = lean_apply_4(v_toBind_577_, lean_box(0), lean_box(0), v___x_582_, v___f_578_);
return v___x_583_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_groupCarries___redArg___lam__3___boxed(lean_object* v_inst_584_, lean_object* v_A_585_, lean_object* v_toBind_586_, lean_object* v___f_587_, lean_object* v_a_588_, lean_object* v_x_589_, lean_object* v___y_590_){
_start:
{
lean_object* v_res_591_; 
v_res_591_ = lp_zhc__lean_Zhc_Iops_HillisSteele_groupCarries___redArg___lam__3(v_inst_584_, v_A_585_, v_toBind_586_, v___f_587_, v_a_588_, v_x_589_, v___y_590_);
lean_dec(v_a_588_);
return v_res_591_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_groupCarries___redArg(lean_object* v_inst_593_, lean_object* v_A_594_, lean_object* v_groups_595_){
_start:
{
lean_object* v_toApplicative_596_; lean_object* v_toBind_597_; lean_object* v_toPure_598_; lean_object* v___f_599_; lean_object* v___f_600_; lean_object* v___f_601_; lean_object* v___f_602_; lean_object* v___x_603_; lean_object* v___x_604_; lean_object* v_carries_605_; lean_object* v___x_606_; lean_object* v___x_607_; lean_object* v___x_608_; lean_object* v___x_609_; lean_object* v___x_610_; 
v_toApplicative_596_ = lean_ctor_get(v_inst_593_, 0);
v_toBind_597_ = lean_ctor_get(v_inst_593_, 1);
lean_inc_n(v_toBind_597_, 2);
v_toPure_598_ = lean_ctor_get(v_toApplicative_596_, 1);
v___f_599_ = ((lean_object*)(lp_zhc__lean_Zhc_Iops_HillisSteele_groupCarries___redArg___closed__0));
lean_inc_n(v_toPure_598_, 2);
v___f_600_ = lean_alloc_closure((void*)(lp_zhc__lean_Zhc_Iops_HillisSteele_groupCarries___redArg___lam__1), 2, 1);
lean_closure_set(v___f_600_, 0, v_toPure_598_);
v___f_601_ = lean_alloc_closure((void*)(lp_zhc__lean_Zhc_Iops_HillisSteele_groupCarries___redArg___lam__2), 2, 1);
lean_closure_set(v___f_601_, 0, v_toPure_598_);
lean_inc_ref(v_inst_593_);
v___f_602_ = lean_alloc_closure((void*)(lp_zhc__lean_Zhc_Iops_HillisSteele_groupCarries___redArg___lam__3___boxed), 7, 4);
lean_closure_set(v___f_602_, 0, v_inst_593_);
lean_closure_set(v___f_602_, 1, v_A_594_);
lean_closure_set(v___f_602_, 2, v_toBind_597_);
lean_closure_set(v___f_602_, 3, v___f_601_);
v___x_603_ = lp_zhc__lean_Zhc_Iops_HillisSteele_chunk4___redArg(v_groups_595_);
v___x_604_ = lean_box(0);
v_carries_605_ = l_List_mapTR_loop___redArg(v___f_599_, v___x_603_, v___x_604_);
v___x_606_ = l_List_lengthTR___redArg(v_carries_605_);
v___x_607_ = lean_nat_log2(v___x_606_);
lean_dec(v___x_606_);
v___x_608_ = l_List_range(v___x_607_);
v___x_609_ = l_List_forIn_x27_loop___redArg(v_inst_593_, v___f_602_, v___x_608_, v_carries_605_);
lean_dec(v___x_608_);
v___x_610_ = lean_apply_4(v_toBind_597_, lean_box(0), lean_box(0), v___x_609_, v___f_600_);
return v___x_610_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_groupCarries(lean_object* v_M_611_, lean_object* v_inst_612_, lean_object* v_A_613_, lean_object* v_groups_614_){
_start:
{
lean_object* v___x_615_; 
v___x_615_ = lp_zhc__lean_Zhc_Iops_HillisSteele_groupCarries___redArg(v_inst_612_, v_A_613_, v_groups_614_);
return v___x_615_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_finalResolution___redArg___lam__0(lean_object* v_val_616_){
_start:
{
lean_object* v___x_617_; 
v___x_617_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_617_, 0, v_val_616_);
return v___x_617_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_finalResolution___redArg___lam__1(lean_object* v_snd_618_, lean_object* v_b1_619_, lean_object* v_fst_620_, lean_object* v_toPure_621_, lean_object* v_b2_622_){
_start:
{
lean_object* v___x_623_; lean_object* v___x_624_; lean_object* v___x_625_; lean_object* v___x_626_; 
v___x_623_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_623_, 0, v_b2_622_);
lean_ctor_set(v___x_623_, 1, v_snd_618_);
v___x_624_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_624_, 0, v_b1_619_);
lean_ctor_set(v___x_624_, 1, v___x_623_);
v___x_625_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_625_, 0, v_fst_620_);
lean_ctor_set(v___x_625_, 1, v___x_624_);
v___x_626_ = lean_apply_2(v_toPure_621_, lean_box(0), v___x_625_);
return v___x_626_;
}
}
static lean_object* _init_lp_zhc__lean_Zhc_Iops_HillisSteele_finalResolution___redArg___lam__2___closed__0(void){
_start:
{
lean_object* v___x_627_; lean_object* v___x_628_; 
v___x_627_ = lean_unsigned_to_nat(1u);
v___x_628_ = lp_zhc__lean_Zhc_Iops_HillisSteele_solvePropGroupFinalLut(v___x_627_);
return v___x_628_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_finalResolution___redArg___lam__2(lean_object* v_snd_629_, lean_object* v_fst_630_, lean_object* v_toPure_631_, lean_object* v_pbs_632_, lean_object* v_fst_633_, lean_object* v_toBind_634_, lean_object* v_b1_635_){
_start:
{
lean_object* v___f_636_; lean_object* v___x_637_; lean_object* v___x_638_; lean_object* v___x_639_; 
v___f_636_ = lean_alloc_closure((void*)(lp_zhc__lean_Zhc_Iops_HillisSteele_finalResolution___redArg___lam__1), 5, 4);
lean_closure_set(v___f_636_, 0, v_snd_629_);
lean_closure_set(v___f_636_, 1, v_b1_635_);
lean_closure_set(v___f_636_, 2, v_fst_630_);
lean_closure_set(v___f_636_, 3, v_toPure_631_);
v___x_637_ = lean_obj_once(&lp_zhc__lean_Zhc_Iops_HillisSteele_finalResolution___redArg___lam__2___closed__0, &lp_zhc__lean_Zhc_Iops_HillisSteele_finalResolution___redArg___lam__2___closed__0_once, _init_lp_zhc__lean_Zhc_Iops_HillisSteele_finalResolution___redArg___lam__2___closed__0);
v___x_638_ = lean_apply_2(v_pbs_632_, v___x_637_, v_fst_633_);
v___x_639_ = lean_apply_4(v_toBind_634_, lean_box(0), lean_box(0), v___x_638_, v___f_636_);
return v___x_639_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_finalResolution___redArg___lam__3(lean_object* v_snd_640_, lean_object* v_b1_641_, lean_object* v_b0_642_, lean_object* v_toPure_643_, lean_object* v_b2_644_){
_start:
{
lean_object* v___x_645_; lean_object* v___x_646_; lean_object* v___x_647_; lean_object* v___x_648_; 
v___x_645_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_645_, 0, v_b2_644_);
lean_ctor_set(v___x_645_, 1, v_snd_640_);
v___x_646_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_646_, 0, v_b1_641_);
lean_ctor_set(v___x_646_, 1, v___x_645_);
v___x_647_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_647_, 0, v_b0_642_);
lean_ctor_set(v___x_647_, 1, v___x_646_);
v___x_648_ = lean_apply_2(v_toPure_643_, lean_box(0), v___x_647_);
return v___x_648_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_finalResolution___redArg___lam__4(lean_object* v_pbs_649_, lean_object* v_toBind_650_, lean_object* v___f_651_, lean_object* v_____do__lift_652_){
_start:
{
lean_object* v___x_653_; lean_object* v___x_654_; lean_object* v___x_655_; 
v___x_653_ = lean_obj_once(&lp_zhc__lean_Zhc_Iops_HillisSteele_groupStates___redArg___lam__5___closed__0, &lp_zhc__lean_Zhc_Iops_HillisSteele_groupStates___redArg___lam__5___closed__0_once, _init_lp_zhc__lean_Zhc_Iops_HillisSteele_groupStates___redArg___lam__5___closed__0);
v___x_654_ = lean_apply_2(v_pbs_649_, v___x_653_, v_____do__lift_652_);
v___x_655_ = lean_apply_4(v_toBind_650_, lean_box(0), lean_box(0), v___x_654_, v___f_651_);
return v___x_655_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_finalResolution___redArg___lam__5(lean_object* v_snd_656_, lean_object* v_b0_657_, lean_object* v_toPure_658_, lean_object* v_pbs_659_, lean_object* v_toBind_660_, lean_object* v_addCt_661_, lean_object* v_fst_662_, lean_object* v_val_663_, lean_object* v_b1_664_){
_start:
{
lean_object* v___f_665_; lean_object* v___f_666_; lean_object* v___x_667_; lean_object* v___x_668_; 
v___f_665_ = lean_alloc_closure((void*)(lp_zhc__lean_Zhc_Iops_HillisSteele_finalResolution___redArg___lam__3), 5, 4);
lean_closure_set(v___f_665_, 0, v_snd_656_);
lean_closure_set(v___f_665_, 1, v_b1_664_);
lean_closure_set(v___f_665_, 2, v_b0_657_);
lean_closure_set(v___f_665_, 3, v_toPure_658_);
lean_inc(v_toBind_660_);
v___f_666_ = lean_alloc_closure((void*)(lp_zhc__lean_Zhc_Iops_HillisSteele_finalResolution___redArg___lam__4), 4, 3);
lean_closure_set(v___f_666_, 0, v_pbs_659_);
lean_closure_set(v___f_666_, 1, v_toBind_660_);
lean_closure_set(v___f_666_, 2, v___f_665_);
v___x_667_ = lean_apply_2(v_addCt_661_, v_fst_662_, v_val_663_);
v___x_668_ = lean_apply_4(v_toBind_660_, lean_box(0), lean_box(0), v___x_667_, v___f_666_);
return v___x_668_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_finalResolution___redArg___lam__6(lean_object* v_pbs_669_, lean_object* v_toBind_670_, lean_object* v___f_671_, lean_object* v_____do__lift_672_){
_start:
{
lean_object* v___x_673_; lean_object* v___x_674_; lean_object* v___x_675_; 
v___x_673_ = lean_obj_once(&lp_zhc__lean_Zhc_Iops_HillisSteele_finalResolution___redArg___lam__2___closed__0, &lp_zhc__lean_Zhc_Iops_HillisSteele_finalResolution___redArg___lam__2___closed__0_once, _init_lp_zhc__lean_Zhc_Iops_HillisSteele_finalResolution___redArg___lam__2___closed__0);
v___x_674_ = lean_apply_2(v_pbs_669_, v___x_673_, v_____do__lift_672_);
v___x_675_ = lean_apply_4(v_toBind_670_, lean_box(0), lean_box(0), v___x_674_, v___f_671_);
return v___x_675_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_finalResolution___redArg___lam__7(lean_object* v_snd_676_, lean_object* v_toPure_677_, lean_object* v_pbs_678_, lean_object* v_toBind_679_, lean_object* v_addCt_680_, lean_object* v_fst_681_, lean_object* v_val_682_, lean_object* v_fst_683_, lean_object* v_b0_684_){
_start:
{
lean_object* v___f_685_; lean_object* v___f_686_; lean_object* v___x_687_; lean_object* v___x_688_; 
lean_inc(v_val_682_);
lean_inc(v_addCt_680_);
lean_inc_n(v_toBind_679_, 2);
lean_inc(v_pbs_678_);
v___f_685_ = lean_alloc_closure((void*)(lp_zhc__lean_Zhc_Iops_HillisSteele_finalResolution___redArg___lam__5), 9, 8);
lean_closure_set(v___f_685_, 0, v_snd_676_);
lean_closure_set(v___f_685_, 1, v_b0_684_);
lean_closure_set(v___f_685_, 2, v_toPure_677_);
lean_closure_set(v___f_685_, 3, v_pbs_678_);
lean_closure_set(v___f_685_, 4, v_toBind_679_);
lean_closure_set(v___f_685_, 5, v_addCt_680_);
lean_closure_set(v___f_685_, 6, v_fst_681_);
lean_closure_set(v___f_685_, 7, v_val_682_);
v___f_686_ = lean_alloc_closure((void*)(lp_zhc__lean_Zhc_Iops_HillisSteele_finalResolution___redArg___lam__6), 4, 3);
lean_closure_set(v___f_686_, 0, v_pbs_678_);
lean_closure_set(v___f_686_, 1, v_toBind_679_);
lean_closure_set(v___f_686_, 2, v___f_685_);
v___x_687_ = lean_apply_2(v_addCt_680_, v_fst_683_, v_val_682_);
v___x_688_ = lean_apply_4(v_toBind_679_, lean_box(0), lean_box(0), v___x_687_, v___f_686_);
return v___x_688_;
}
}
static lean_object* _init_lp_zhc__lean_Zhc_Iops_HillisSteele_finalResolution___redArg___lam__8___closed__0(void){
_start:
{
lean_object* v___x_689_; lean_object* v___x_690_; 
v___x_689_ = lean_unsigned_to_nat(0u);
v___x_690_ = lp_zhc__lean_Zhc_Iops_HillisSteele_solvePropGroupFinalLut(v___x_689_);
return v___x_690_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_finalResolution___redArg___lam__8(lean_object* v_pbs_691_, lean_object* v_toBind_692_, lean_object* v___f_693_, lean_object* v_____do__lift_694_){
_start:
{
lean_object* v___x_695_; lean_object* v___x_696_; lean_object* v___x_697_; 
v___x_695_ = lean_obj_once(&lp_zhc__lean_Zhc_Iops_HillisSteele_finalResolution___redArg___lam__8___closed__0, &lp_zhc__lean_Zhc_Iops_HillisSteele_finalResolution___redArg___lam__8___closed__0_once, _init_lp_zhc__lean_Zhc_Iops_HillisSteele_finalResolution___redArg___lam__8___closed__0);
v___x_696_ = lean_apply_2(v_pbs_691_, v___x_695_, v_____do__lift_694_);
v___x_697_ = lean_apply_4(v_toBind_692_, lean_box(0), lean_box(0), v___x_696_, v___f_693_);
return v___x_697_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_finalResolution___redArg___lam__9(lean_object* v_A_698_, lean_object* v_toPure_699_, lean_object* v_toBind_700_, lean_object* v_x_701_){
_start:
{
lean_object* v_fst_702_; lean_object* v_fst_703_; lean_object* v_snd_704_; lean_object* v_snd_705_; lean_object* v_snd_706_; 
v_fst_702_ = lean_ctor_get(v_x_701_, 0);
lean_inc(v_fst_702_);
v_fst_703_ = lean_ctor_get(v_fst_702_, 0);
lean_inc(v_fst_703_);
v_snd_704_ = lean_ctor_get(v_fst_703_, 1);
lean_inc(v_snd_704_);
v_snd_705_ = lean_ctor_get(v_snd_704_, 1);
lean_inc(v_snd_705_);
v_snd_706_ = lean_ctor_get(v_x_701_, 1);
lean_inc(v_snd_706_);
lean_dec_ref(v_x_701_);
if (lean_obj_tag(v_snd_706_) == 0)
{
lean_object* v_snd_707_; lean_object* v_fst_708_; lean_object* v_fst_709_; lean_object* v_fst_710_; lean_object* v_pbs_711_; lean_object* v___f_712_; lean_object* v___x_713_; lean_object* v___x_714_; lean_object* v___x_715_; 
v_snd_707_ = lean_ctor_get(v_fst_702_, 1);
lean_inc(v_snd_707_);
lean_dec(v_fst_702_);
v_fst_708_ = lean_ctor_get(v_fst_703_, 0);
lean_inc(v_fst_708_);
lean_dec(v_fst_703_);
v_fst_709_ = lean_ctor_get(v_snd_704_, 0);
lean_inc(v_fst_709_);
lean_dec(v_snd_704_);
v_fst_710_ = lean_ctor_get(v_snd_705_, 0);
lean_inc(v_fst_710_);
lean_dec(v_snd_705_);
v_pbs_711_ = lean_ctor_get(v_A_698_, 16);
lean_inc_n(v_pbs_711_, 2);
lean_dec_ref(v_A_698_);
lean_inc(v_toBind_700_);
v___f_712_ = lean_alloc_closure((void*)(lp_zhc__lean_Zhc_Iops_HillisSteele_finalResolution___redArg___lam__2), 7, 6);
lean_closure_set(v___f_712_, 0, v_snd_707_);
lean_closure_set(v___f_712_, 1, v_fst_708_);
lean_closure_set(v___f_712_, 2, v_toPure_699_);
lean_closure_set(v___f_712_, 3, v_pbs_711_);
lean_closure_set(v___f_712_, 4, v_fst_710_);
lean_closure_set(v___f_712_, 5, v_toBind_700_);
v___x_713_ = lean_obj_once(&lp_zhc__lean_Zhc_Iops_HillisSteele_finalResolution___redArg___lam__8___closed__0, &lp_zhc__lean_Zhc_Iops_HillisSteele_finalResolution___redArg___lam__8___closed__0_once, _init_lp_zhc__lean_Zhc_Iops_HillisSteele_finalResolution___redArg___lam__8___closed__0);
v___x_714_ = lean_apply_2(v_pbs_711_, v___x_713_, v_fst_709_);
v___x_715_ = lean_apply_4(v_toBind_700_, lean_box(0), lean_box(0), v___x_714_, v___f_712_);
return v___x_715_;
}
else
{
lean_object* v_snd_716_; lean_object* v_fst_717_; lean_object* v_fst_718_; lean_object* v_fst_719_; lean_object* v_val_720_; lean_object* v_addCt_721_; lean_object* v_pbs_722_; lean_object* v___f_723_; lean_object* v___f_724_; lean_object* v___x_725_; lean_object* v___x_726_; 
v_snd_716_ = lean_ctor_get(v_fst_702_, 1);
lean_inc(v_snd_716_);
lean_dec(v_fst_702_);
v_fst_717_ = lean_ctor_get(v_fst_703_, 0);
lean_inc(v_fst_717_);
lean_dec(v_fst_703_);
v_fst_718_ = lean_ctor_get(v_snd_704_, 0);
lean_inc(v_fst_718_);
lean_dec(v_snd_704_);
v_fst_719_ = lean_ctor_get(v_snd_705_, 0);
lean_inc(v_fst_719_);
lean_dec(v_snd_705_);
v_val_720_ = lean_ctor_get(v_snd_706_, 0);
lean_inc_n(v_val_720_, 2);
lean_dec_ref_known(v_snd_706_, 1);
v_addCt_721_ = lean_ctor_get(v_A_698_, 3);
lean_inc_n(v_addCt_721_, 2);
v_pbs_722_ = lean_ctor_get(v_A_698_, 16);
lean_inc_n(v_pbs_722_, 2);
lean_dec_ref(v_A_698_);
lean_inc_n(v_toBind_700_, 2);
v___f_723_ = lean_alloc_closure((void*)(lp_zhc__lean_Zhc_Iops_HillisSteele_finalResolution___redArg___lam__7), 9, 8);
lean_closure_set(v___f_723_, 0, v_snd_716_);
lean_closure_set(v___f_723_, 1, v_toPure_699_);
lean_closure_set(v___f_723_, 2, v_pbs_722_);
lean_closure_set(v___f_723_, 3, v_toBind_700_);
lean_closure_set(v___f_723_, 4, v_addCt_721_);
lean_closure_set(v___f_723_, 5, v_fst_719_);
lean_closure_set(v___f_723_, 6, v_val_720_);
lean_closure_set(v___f_723_, 7, v_fst_718_);
v___f_724_ = lean_alloc_closure((void*)(lp_zhc__lean_Zhc_Iops_HillisSteele_finalResolution___redArg___lam__8), 4, 3);
lean_closure_set(v___f_724_, 0, v_pbs_722_);
lean_closure_set(v___f_724_, 1, v_toBind_700_);
lean_closure_set(v___f_724_, 2, v___f_723_);
v___x_725_ = lean_apply_2(v_addCt_721_, v_fst_717_, v_val_720_);
v___x_726_ = lean_apply_4(v_toBind_700_, lean_box(0), lean_box(0), v___x_725_, v___f_724_);
return v___x_726_;
}
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_finalResolution___redArg___lam__10(lean_object* v_toPure_727_, lean_object* v_resolved_728_){
_start:
{
lean_object* v___x_729_; lean_object* v___x_730_; 
v___x_729_ = lp_zhc__lean_Zhc_Iops_HillisSteele_unchunk4___redArg(v_resolved_728_);
v___x_730_ = lean_apply_2(v_toPure_727_, lean_box(0), v___x_729_);
return v___x_730_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_finalResolution___redArg(lean_object* v_inst_732_, lean_object* v_A_733_, lean_object* v_groups_734_, lean_object* v_carries_735_){
_start:
{
lean_object* v_toApplicative_736_; lean_object* v_toBind_737_; lean_object* v_toPure_738_; lean_object* v___f_739_; lean_object* v___x_740_; lean_object* v___f_741_; lean_object* v___f_742_; lean_object* v___x_743_; lean_object* v___x_744_; lean_object* v_prevs_745_; lean_object* v___x_746_; lean_object* v___x_747_; lean_object* v___x_748_; lean_object* v___x_749_; lean_object* v___x_750_; 
v_toApplicative_736_ = lean_ctor_get(v_inst_732_, 0);
v_toBind_737_ = lean_ctor_get(v_inst_732_, 1);
lean_inc_n(v_toBind_737_, 2);
v_toPure_738_ = lean_ctor_get(v_toApplicative_736_, 1);
v___f_739_ = ((lean_object*)(lp_zhc__lean_Zhc_Iops_HillisSteele_finalResolution___redArg___closed__0));
v___x_740_ = lean_box(0);
lean_inc_n(v_toPure_738_, 2);
v___f_741_ = lean_alloc_closure((void*)(lp_zhc__lean_Zhc_Iops_HillisSteele_finalResolution___redArg___lam__9), 4, 3);
lean_closure_set(v___f_741_, 0, v_A_733_);
lean_closure_set(v___f_741_, 1, v_toPure_738_);
lean_closure_set(v___f_741_, 2, v_toBind_737_);
v___f_742_ = lean_alloc_closure((void*)(lp_zhc__lean_Zhc_Iops_HillisSteele_finalResolution___redArg___lam__10), 2, 1);
lean_closure_set(v___f_742_, 0, v_toPure_738_);
v___x_743_ = lean_box(0);
lean_inc(v_carries_735_);
v___x_744_ = l_List_mapTR_loop___redArg(v___f_739_, v_carries_735_, v___x_743_);
v_prevs_745_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_prevs_745_, 0, v___x_740_);
lean_ctor_set(v_prevs_745_, 1, v___x_744_);
v___x_746_ = lp_zhc__lean_Zhc_Iops_HillisSteele_chunk4___redArg(v_groups_734_);
v___x_747_ = l_List_zipWith___at___00List_zip_spec__0___redArg(v___x_746_, v_carries_735_);
v___x_748_ = l_List_zipWith___at___00List_zip_spec__0___redArg(v___x_747_, v_prevs_745_);
v___x_749_ = l_List_mapM_loop___redArg(v_inst_732_, v___f_741_, v___x_748_, v___x_743_);
v___x_750_ = lean_apply_4(v_toBind_737_, lean_box(0), lean_box(0), v___x_749_, v___f_742_);
return v___x_750_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_finalResolution(lean_object* v_M_751_, lean_object* v_inst_752_, lean_object* v_A_753_, lean_object* v_groups_754_, lean_object* v_carries_755_){
_start:
{
lean_object* v___x_756_; 
v___x_756_ = lp_zhc__lean_Zhc_Iops_HillisSteele_finalResolution___redArg(v_inst_752_, v_A_753_, v_groups_754_, v_carries_755_);
return v___x_756_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_propagate___redArg___lam__0(lean_object* v_addCt_757_, lean_object* v_x_758_){
_start:
{
lean_object* v_fst_759_; lean_object* v_snd_760_; lean_object* v___x_761_; 
v_fst_759_ = lean_ctor_get(v_x_758_, 0);
lean_inc(v_fst_759_);
v_snd_760_ = lean_ctor_get(v_x_758_, 1);
lean_inc(v_snd_760_);
lean_dec_ref(v_x_758_);
v___x_761_ = lean_apply_2(v_addCt_757_, v_fst_759_, v_snd_760_);
return v___x_761_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_propagate___redArg___lam__1(lean_object* v_pbs_762_, lean_object* v_snd_763_, lean_object* v_inst_764_, lean_object* v_added_765_){
_start:
{
lean_object* v___x_766_; lean_object* v___x_767_; lean_object* v___x_768_; lean_object* v___x_769_; lean_object* v___x_770_; 
v___x_766_ = lp_zhc__lean_Zhc_Iops_HillisSteele_msgOnlyLut;
v___x_767_ = lean_apply_1(v_pbs_762_, v___x_766_);
v___x_768_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_768_, 0, v_snd_763_);
lean_ctor_set(v___x_768_, 1, v_added_765_);
v___x_769_ = lean_box(0);
v___x_770_ = l_List_mapM_loop___redArg(v_inst_764_, v___x_767_, v___x_768_, v___x_769_);
return v___x_770_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_propagate___redArg___lam__2(lean_object* v_pbs_771_, lean_object* v_inst_772_, lean_object* v_tail_773_, lean_object* v_carries_774_, lean_object* v___f_775_, lean_object* v_toBind_776_, lean_object* v_____do__lift_777_){
_start:
{
lean_object* v_snd_778_; lean_object* v___f_779_; lean_object* v___x_780_; lean_object* v___x_781_; lean_object* v___x_782_; lean_object* v___x_783_; 
v_snd_778_ = lean_ctor_get(v_____do__lift_777_, 1);
lean_inc(v_snd_778_);
lean_dec_ref(v_____do__lift_777_);
lean_inc_ref(v_inst_772_);
v___f_779_ = lean_alloc_closure((void*)(lp_zhc__lean_Zhc_Iops_HillisSteele_propagate___redArg___lam__1), 4, 3);
lean_closure_set(v___f_779_, 0, v_pbs_771_);
lean_closure_set(v___f_779_, 1, v_snd_778_);
lean_closure_set(v___f_779_, 2, v_inst_772_);
v___x_780_ = l_List_zipWith___at___00List_zip_spec__0___redArg(v_tail_773_, v_carries_774_);
v___x_781_ = lean_box(0);
v___x_782_ = l_List_mapM_loop___redArg(v_inst_772_, v___f_775_, v___x_780_, v___x_781_);
v___x_783_ = lean_apply_4(v_toBind_776_, lean_box(0), lean_box(0), v___x_782_, v___f_779_);
return v___x_783_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_propagate___redArg(lean_object* v_inst_784_, lean_object* v_A_785_, lean_object* v_sums_786_, lean_object* v_carries_787_){
_start:
{
if (lean_obj_tag(v_sums_786_) == 0)
{
lean_object* v_toApplicative_788_; lean_object* v_toPure_789_; lean_object* v___x_790_; 
v_toApplicative_788_ = lean_ctor_get(v_inst_784_, 0);
lean_inc_ref(v_toApplicative_788_);
lean_dec(v_carries_787_);
lean_dec_ref(v_A_785_);
lean_dec_ref(v_inst_784_);
v_toPure_789_ = lean_ctor_get(v_toApplicative_788_, 1);
lean_inc(v_toPure_789_);
lean_dec_ref(v_toApplicative_788_);
v___x_790_ = lean_apply_2(v_toPure_789_, lean_box(0), v_sums_786_);
return v___x_790_;
}
else
{
lean_object* v_toBind_791_; lean_object* v_head_792_; lean_object* v_tail_793_; lean_object* v_addCt_794_; lean_object* v_pbs_795_; lean_object* v_pbs2_796_; lean_object* v___f_797_; lean_object* v___f_798_; lean_object* v___x_799_; lean_object* v___x_800_; lean_object* v___x_801_; 
v_toBind_791_ = lean_ctor_get(v_inst_784_, 1);
lean_inc_n(v_toBind_791_, 2);
v_head_792_ = lean_ctor_get(v_sums_786_, 0);
lean_inc(v_head_792_);
v_tail_793_ = lean_ctor_get(v_sums_786_, 1);
lean_inc(v_tail_793_);
lean_dec_ref_known(v_sums_786_, 2);
v_addCt_794_ = lean_ctor_get(v_A_785_, 3);
lean_inc(v_addCt_794_);
v_pbs_795_ = lean_ctor_get(v_A_785_, 16);
lean_inc(v_pbs_795_);
v_pbs2_796_ = lean_ctor_get(v_A_785_, 17);
lean_inc(v_pbs2_796_);
lean_dec_ref(v_A_785_);
v___f_797_ = lean_alloc_closure((void*)(lp_zhc__lean_Zhc_Iops_HillisSteele_propagate___redArg___lam__0), 2, 1);
lean_closure_set(v___f_797_, 0, v_addCt_794_);
v___f_798_ = lean_alloc_closure((void*)(lp_zhc__lean_Zhc_Iops_HillisSteele_propagate___redArg___lam__2), 7, 6);
lean_closure_set(v___f_798_, 0, v_pbs_795_);
lean_closure_set(v___f_798_, 1, v_inst_784_);
lean_closure_set(v___f_798_, 2, v_tail_793_);
lean_closure_set(v___f_798_, 3, v_carries_787_);
lean_closure_set(v___f_798_, 4, v___f_797_);
lean_closure_set(v___f_798_, 5, v_toBind_791_);
v___x_799_ = lp_zhc__lean_Zhc_Iops_carryMsgLut;
v___x_800_ = lean_apply_2(v_pbs2_796_, v___x_799_, v_head_792_);
v___x_801_ = lean_apply_4(v_toBind_791_, lean_box(0), lean_box(0), v___x_800_, v___f_798_);
return v___x_801_;
}
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_propagate(lean_object* v_M_802_, lean_object* v_inst_803_, lean_object* v_A_804_, lean_object* v_sums_805_, lean_object* v_carries_806_){
_start:
{
lean_object* v___x_807_; 
v___x_807_ = lp_zhc__lean_Zhc_Iops_HillisSteele_propagate___redArg(v_inst_803_, v_A_804_, v_sums_805_, v_carries_806_);
return v___x_807_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_joinBlocks___redArg___lam__0(lean_object* v_toPure_808_, lean_object* v_____x_809_){
_start:
{
lean_object* v___x_810_; lean_object* v___x_811_; 
v___x_810_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_810_, 0, v_____x_809_);
v___x_811_ = lean_apply_2(v_toPure_808_, lean_box(0), v___x_810_);
return v___x_811_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_joinBlocks___redArg___lam__1(lean_object* v_storeCtBlock_812_, lean_object* v_si_813_, lean_object* v_toBind_814_, lean_object* v___f_815_, lean_object* v_a_816_, lean_object* v_x_817_, lean_object* v___y_818_){
_start:
{
lean_object* v_fst_819_; lean_object* v_snd_820_; lean_object* v___x_821_; lean_object* v___x_822_; 
v_fst_819_ = lean_ctor_get(v_a_816_, 0);
lean_inc(v_fst_819_);
v_snd_820_ = lean_ctor_get(v_a_816_, 1);
lean_inc(v_snd_820_);
lean_dec_ref(v_a_816_);
v___x_821_ = lean_apply_4(v_storeCtBlock_812_, v_si_813_, v___y_818_, v_snd_820_, v_fst_819_);
v___x_822_ = lean_apply_4(v_toBind_814_, lean_box(0), lean_box(0), v___x_821_, v___f_815_);
return v___x_822_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_joinBlocks___redArg___lam__2(lean_object* v_toPure_823_, lean_object* v_____s_824_){
_start:
{
lean_object* v___x_825_; 
v___x_825_ = lean_apply_2(v_toPure_823_, lean_box(0), v_____s_824_);
return v___x_825_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_joinBlocks___redArg___lam__3(lean_object* v_si_826_, lean_object* v_blocks_827_, lean_object* v_inst_828_, lean_object* v___f_829_, lean_object* v_toBind_830_, lean_object* v___f_831_, lean_object* v_acc_832_){
_start:
{
lean_object* v___x_833_; lean_object* v___x_834_; lean_object* v___x_835_; lean_object* v___x_836_; 
v___x_833_ = l_List_finRange(v_si_826_);
v___x_834_ = l_List_zipWith___at___00List_zip_spec__0___redArg(v_blocks_827_, v___x_833_);
v___x_835_ = l_List_forIn_x27_loop___redArg(v_inst_828_, v___f_829_, v___x_834_, v_acc_832_);
lean_dec(v___x_834_);
v___x_836_ = lean_apply_4(v_toBind_830_, lean_box(0), lean_box(0), v___x_835_, v___f_831_);
return v___x_836_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_joinBlocks___redArg(lean_object* v_inst_837_, lean_object* v_A_838_, lean_object* v_si_839_, lean_object* v_blocks_840_){
_start:
{
lean_object* v_toApplicative_841_; lean_object* v_toBind_842_; lean_object* v_declareInteger_843_; lean_object* v_storeCtBlock_844_; lean_object* v_toPure_845_; lean_object* v___x_846_; lean_object* v___f_847_; lean_object* v___f_848_; lean_object* v___f_849_; lean_object* v___f_850_; lean_object* v___x_851_; 
v_toApplicative_841_ = lean_ctor_get(v_inst_837_, 0);
v_toBind_842_ = lean_ctor_get(v_inst_837_, 1);
lean_inc_n(v_toBind_842_, 3);
v_declareInteger_843_ = lean_ctor_get(v_A_838_, 0);
lean_inc(v_declareInteger_843_);
v_storeCtBlock_844_ = lean_ctor_get(v_A_838_, 13);
lean_inc(v_storeCtBlock_844_);
lean_dec_ref(v_A_838_);
v_toPure_845_ = lean_ctor_get(v_toApplicative_841_, 1);
lean_inc_n(v_si_839_, 2);
v___x_846_ = lean_apply_1(v_declareInteger_843_, v_si_839_);
lean_inc_n(v_toPure_845_, 2);
v___f_847_ = lean_alloc_closure((void*)(lp_zhc__lean_Zhc_Iops_HillisSteele_joinBlocks___redArg___lam__0), 2, 1);
lean_closure_set(v___f_847_, 0, v_toPure_845_);
v___f_848_ = lean_alloc_closure((void*)(lp_zhc__lean_Zhc_Iops_HillisSteele_joinBlocks___redArg___lam__1), 7, 4);
lean_closure_set(v___f_848_, 0, v_storeCtBlock_844_);
lean_closure_set(v___f_848_, 1, v_si_839_);
lean_closure_set(v___f_848_, 2, v_toBind_842_);
lean_closure_set(v___f_848_, 3, v___f_847_);
v___f_849_ = lean_alloc_closure((void*)(lp_zhc__lean_Zhc_Iops_HillisSteele_joinBlocks___redArg___lam__2), 2, 1);
lean_closure_set(v___f_849_, 0, v_toPure_845_);
v___f_850_ = lean_alloc_closure((void*)(lp_zhc__lean_Zhc_Iops_HillisSteele_joinBlocks___redArg___lam__3), 7, 6);
lean_closure_set(v___f_850_, 0, v_si_839_);
lean_closure_set(v___f_850_, 1, v_blocks_840_);
lean_closure_set(v___f_850_, 2, v_inst_837_);
lean_closure_set(v___f_850_, 3, v___f_848_);
lean_closure_set(v___f_850_, 4, v_toBind_842_);
lean_closure_set(v___f_850_, 5, v___f_849_);
v___x_851_ = lean_apply_4(v_toBind_842_, lean_box(0), lean_box(0), v___x_846_, v___f_850_);
return v___x_851_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_joinBlocks(lean_object* v_M_852_, lean_object* v_inst_853_, lean_object* v_A_854_, lean_object* v_si_855_, lean_object* v_blocks_856_){
_start:
{
lean_object* v___x_857_; 
v___x_857_ = lp_zhc__lean_Zhc_Iops_HillisSteele_joinBlocks___redArg(v_inst_853_, v_A_854_, v_si_855_, v_blocks_856_);
return v___x_857_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_addHillisSteele___redArg___lam__0(lean_object* v_inst_858_, lean_object* v_A_859_, lean_object* v_si_860_, lean_object* v_res_861_){
_start:
{
lean_object* v___x_862_; 
v___x_862_ = lp_zhc__lean_Zhc_Iops_HillisSteele_joinBlocks___redArg(v_inst_858_, v_A_859_, v_si_860_, v_res_861_);
return v___x_862_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_addHillisSteele___redArg___lam__1(lean_object* v_inst_863_, lean_object* v_A_864_, lean_object* v_sums_865_, lean_object* v_toBind_866_, lean_object* v___f_867_, lean_object* v_blockCarries_868_){
_start:
{
lean_object* v___x_869_; lean_object* v___x_870_; 
v___x_869_ = lp_zhc__lean_Zhc_Iops_HillisSteele_propagate___redArg(v_inst_863_, v_A_864_, v_sums_865_, v_blockCarries_868_);
v___x_870_ = lean_apply_4(v_toBind_866_, lean_box(0), lean_box(0), v___x_869_, v___f_867_);
return v___x_870_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_addHillisSteele___redArg___lam__2(lean_object* v_inst_871_, lean_object* v_A_872_, lean_object* v_groups_873_, lean_object* v_toBind_874_, lean_object* v___f_875_, lean_object* v_carries_876_){
_start:
{
lean_object* v___x_877_; lean_object* v___x_878_; 
v___x_877_ = lp_zhc__lean_Zhc_Iops_HillisSteele_finalResolution___redArg(v_inst_871_, v_A_872_, v_groups_873_, v_carries_876_);
v___x_878_ = lean_apply_4(v_toBind_874_, lean_box(0), lean_box(0), v___x_877_, v___f_875_);
return v___x_878_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_addHillisSteele___redArg___lam__3(lean_object* v_inst_879_, lean_object* v_A_880_, lean_object* v_toBind_881_, lean_object* v___f_882_, lean_object* v_groups_883_){
_start:
{
lean_object* v___f_884_; lean_object* v___x_885_; lean_object* v___x_886_; 
lean_inc(v_toBind_881_);
lean_inc(v_groups_883_);
lean_inc_ref(v_A_880_);
lean_inc_ref(v_inst_879_);
v___f_884_ = lean_alloc_closure((void*)(lp_zhc__lean_Zhc_Iops_addHillisSteele___redArg___lam__2), 6, 5);
lean_closure_set(v___f_884_, 0, v_inst_879_);
lean_closure_set(v___f_884_, 1, v_A_880_);
lean_closure_set(v___f_884_, 2, v_groups_883_);
lean_closure_set(v___f_884_, 3, v_toBind_881_);
lean_closure_set(v___f_884_, 4, v___f_882_);
v___x_885_ = lp_zhc__lean_Zhc_Iops_HillisSteele_groupCarries___redArg(v_inst_879_, v_A_880_, v_groups_883_);
v___x_886_ = lean_apply_4(v_toBind_881_, lean_box(0), lean_box(0), v___x_885_, v___f_884_);
return v___x_886_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_addHillisSteele___redArg___lam__4(lean_object* v_inst_887_, lean_object* v_A_888_, lean_object* v_toBind_889_, lean_object* v___f_890_, lean_object* v_states_891_){
_start:
{
lean_object* v___x_892_; lean_object* v___x_893_; 
v___x_892_ = lp_zhc__lean_Zhc_Iops_HillisSteele_groupStates___redArg(v_inst_887_, v_A_888_, v_states_891_);
v___x_893_ = lean_apply_4(v_toBind_889_, lean_box(0), lean_box(0), v___x_892_, v___f_890_);
return v___x_893_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_addHillisSteele___redArg___lam__5(lean_object* v_inst_894_, lean_object* v_A_895_, lean_object* v_toBind_896_, lean_object* v___f_897_, lean_object* v_sums_898_){
_start:
{
lean_object* v___f_899_; lean_object* v___f_900_; lean_object* v___f_901_; lean_object* v___x_902_; lean_object* v___x_903_; 
lean_inc_n(v_toBind_896_, 3);
lean_inc(v_sums_898_);
lean_inc_ref_n(v_A_895_, 3);
lean_inc_ref_n(v_inst_894_, 3);
v___f_899_ = lean_alloc_closure((void*)(lp_zhc__lean_Zhc_Iops_addHillisSteele___redArg___lam__1), 6, 5);
lean_closure_set(v___f_899_, 0, v_inst_894_);
lean_closure_set(v___f_899_, 1, v_A_895_);
lean_closure_set(v___f_899_, 2, v_sums_898_);
lean_closure_set(v___f_899_, 3, v_toBind_896_);
lean_closure_set(v___f_899_, 4, v___f_897_);
v___f_900_ = lean_alloc_closure((void*)(lp_zhc__lean_Zhc_Iops_addHillisSteele___redArg___lam__3), 5, 4);
lean_closure_set(v___f_900_, 0, v_inst_894_);
lean_closure_set(v___f_900_, 1, v_A_895_);
lean_closure_set(v___f_900_, 2, v_toBind_896_);
lean_closure_set(v___f_900_, 3, v___f_899_);
v___f_901_ = lean_alloc_closure((void*)(lp_zhc__lean_Zhc_Iops_addHillisSteele___redArg___lam__4), 5, 4);
lean_closure_set(v___f_901_, 0, v_inst_894_);
lean_closure_set(v___f_901_, 1, v_A_895_);
lean_closure_set(v___f_901_, 2, v_toBind_896_);
lean_closure_set(v___f_901_, 3, v___f_900_);
v___x_902_ = lp_zhc__lean_Zhc_Iops_HillisSteele_blockStates___redArg(v_inst_894_, v_A_895_, v_sums_898_);
v___x_903_ = lean_apply_4(v_toBind_896_, lean_box(0), lean_box(0), v___x_902_, v___f_901_);
return v___x_903_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_addHillisSteele___redArg(lean_object* v_inst_904_, lean_object* v_A_905_, lean_object* v_si_906_, lean_object* v_x_907_, lean_object* v_y_908_){
_start:
{
lean_object* v_toBind_909_; lean_object* v___f_910_; lean_object* v___f_911_; lean_object* v___x_912_; lean_object* v___x_913_; 
v_toBind_909_ = lean_ctor_get(v_inst_904_, 1);
lean_inc_n(v_toBind_909_, 2);
lean_inc(v_si_906_);
lean_inc_ref_n(v_A_905_, 2);
lean_inc_ref_n(v_inst_904_, 2);
v___f_910_ = lean_alloc_closure((void*)(lp_zhc__lean_Zhc_Iops_addHillisSteele___redArg___lam__0), 4, 3);
lean_closure_set(v___f_910_, 0, v_inst_904_);
lean_closure_set(v___f_910_, 1, v_A_905_);
lean_closure_set(v___f_910_, 2, v_si_906_);
v___f_911_ = lean_alloc_closure((void*)(lp_zhc__lean_Zhc_Iops_addHillisSteele___redArg___lam__5), 5, 4);
lean_closure_set(v___f_911_, 0, v_inst_904_);
lean_closure_set(v___f_911_, 1, v_A_905_);
lean_closure_set(v___f_911_, 2, v_toBind_909_);
lean_closure_set(v___f_911_, 3, v___f_910_);
v___x_912_ = lp_zhc__lean_Zhc_Iops_HillisSteele_rawSums___redArg(v_inst_904_, v_A_905_, v_si_906_, v_x_907_, v_y_908_);
v___x_913_ = lean_apply_4(v_toBind_909_, lean_box(0), lean_box(0), v___x_912_, v___f_911_);
return v___x_913_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_addHillisSteele(lean_object* v_M_914_, lean_object* v_inst_915_, lean_object* v_A_916_, lean_object* v_si_917_, lean_object* v_x_918_, lean_object* v_y_919_){
_start:
{
lean_object* v___x_920_; 
v___x_920_ = lp_zhc__lean_Zhc_Iops_addHillisSteele___redArg(v_inst_915_, v_A_916_, v_si_917_, v_x_918_, v_y_919_);
return v___x_920_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_List_mapM_loop___at___00Zhc_Iops_HillisSteele_finalResolution___at___00Zhc_Iops_addHillisSteele___at___00__private_Zhc_Iops_AddHillisSteele_Impl_0__Zhc_Iops_smokeHs_spec__0_spec__4_spec__12(lean_object* v_x_921_, lean_object* v_x_922_){
_start:
{
lean_object* v___x_923_; 
v___x_923_ = ((lean_object*)(lp_zhc__lean_Zhc_Iops_HillisSteele_extractPropGroupLut___closed__0));
if (lean_obj_tag(v_x_921_) == 0)
{
lean_object* v___x_924_; 
v___x_924_ = l_List_reverse___redArg(v_x_922_);
return v___x_924_;
}
else
{
lean_object* v_head_925_; lean_object* v_tail_926_; lean_object* v___x_928_; uint8_t v_isShared_929_; uint8_t v_isSharedCheck_1013_; 
v_head_925_ = lean_ctor_get(v_x_921_, 0);
v_tail_926_ = lean_ctor_get(v_x_921_, 1);
v_isSharedCheck_1013_ = !lean_is_exclusive(v_x_921_);
if (v_isSharedCheck_1013_ == 0)
{
v___x_928_ = v_x_921_;
v_isShared_929_ = v_isSharedCheck_1013_;
goto v_resetjp_927_;
}
else
{
lean_inc(v_tail_926_);
lean_inc(v_head_925_);
lean_dec(v_x_921_);
v___x_928_ = lean_box(0);
v_isShared_929_ = v_isSharedCheck_1013_;
goto v_resetjp_927_;
}
v_resetjp_927_:
{
lean_object* v___y_931_; lean_object* v_fst_936_; lean_object* v_fst_937_; lean_object* v_snd_938_; lean_object* v_snd_939_; lean_object* v_snd_940_; 
v_fst_936_ = lean_ctor_get(v_head_925_, 0);
lean_inc(v_fst_936_);
v_fst_937_ = lean_ctor_get(v_fst_936_, 0);
lean_inc(v_fst_937_);
v_snd_938_ = lean_ctor_get(v_fst_937_, 1);
lean_inc(v_snd_938_);
v_snd_939_ = lean_ctor_get(v_snd_938_, 1);
lean_inc(v_snd_939_);
v_snd_940_ = lean_ctor_get(v_head_925_, 1);
lean_inc(v_snd_940_);
lean_dec(v_head_925_);
if (lean_obj_tag(v_snd_940_) == 0)
{
lean_object* v_snd_941_; lean_object* v_fst_942_; lean_object* v___x_944_; uint8_t v_isShared_945_; uint8_t v_isSharedCheck_972_; 
v_snd_941_ = lean_ctor_get(v_fst_936_, 1);
lean_inc(v_snd_941_);
lean_dec(v_fst_936_);
v_fst_942_ = lean_ctor_get(v_fst_937_, 0);
v_isSharedCheck_972_ = !lean_is_exclusive(v_fst_937_);
if (v_isSharedCheck_972_ == 0)
{
lean_object* v_unused_973_; 
v_unused_973_ = lean_ctor_get(v_fst_937_, 1);
lean_dec(v_unused_973_);
v___x_944_ = v_fst_937_;
v_isShared_945_ = v_isSharedCheck_972_;
goto v_resetjp_943_;
}
else
{
lean_inc(v_fst_942_);
lean_dec(v_fst_937_);
v___x_944_ = lean_box(0);
v_isShared_945_ = v_isSharedCheck_972_;
goto v_resetjp_943_;
}
v_resetjp_943_:
{
lean_object* v_fst_946_; lean_object* v___x_948_; uint8_t v_isShared_949_; uint8_t v_isSharedCheck_970_; 
v_fst_946_ = lean_ctor_get(v_snd_938_, 0);
v_isSharedCheck_970_ = !lean_is_exclusive(v_snd_938_);
if (v_isSharedCheck_970_ == 0)
{
lean_object* v_unused_971_; 
v_unused_971_ = lean_ctor_get(v_snd_938_, 1);
lean_dec(v_unused_971_);
v___x_948_ = v_snd_938_;
v_isShared_949_ = v_isSharedCheck_970_;
goto v_resetjp_947_;
}
else
{
lean_inc(v_fst_946_);
lean_dec(v_snd_938_);
v___x_948_ = lean_box(0);
v_isShared_949_ = v_isSharedCheck_970_;
goto v_resetjp_947_;
}
v_resetjp_947_:
{
lean_object* v_fst_950_; lean_object* v___x_952_; uint8_t v_isShared_953_; uint8_t v_isSharedCheck_968_; 
v_fst_950_ = lean_ctor_get(v_snd_939_, 0);
v_isSharedCheck_968_ = !lean_is_exclusive(v_snd_939_);
if (v_isSharedCheck_968_ == 0)
{
lean_object* v_unused_969_; 
v_unused_969_ = lean_ctor_get(v_snd_939_, 1);
lean_dec(v_unused_969_);
v___x_952_ = v_snd_939_;
v_isShared_953_ = v_isSharedCheck_968_;
goto v_resetjp_951_;
}
else
{
lean_inc(v_fst_950_);
lean_dec(v_snd_939_);
v___x_952_ = lean_box(0);
v_isShared_953_ = v_isSharedCheck_968_;
goto v_resetjp_951_;
}
v_resetjp_951_:
{
lean_object* v___x_954_; lean_object* v___x_955_; lean_object* v___x_956_; lean_object* v___x_957_; lean_object* v___x_958_; lean_object* v___x_960_; 
v___x_954_ = lean_unsigned_to_nat(0u);
v___x_955_ = lean_obj_once(&lp_zhc__lean_Zhc_Iops_HillisSteele_finalResolution___redArg___lam__8___closed__0, &lp_zhc__lean_Zhc_Iops_HillisSteele_finalResolution___redArg___lam__8___closed__0_once, _init_lp_zhc__lean_Zhc_Iops_HillisSteele_finalResolution___redArg___lam__8___closed__0);
v___x_956_ = lp_zhc__lean_Zhc_Model_ManyLut_output(v___x_923_, v___x_954_, v___x_955_, v_fst_946_, v___x_954_);
lean_dec(v_fst_946_);
v___x_957_ = lean_obj_once(&lp_zhc__lean_Zhc_Iops_HillisSteele_finalResolution___redArg___lam__2___closed__0, &lp_zhc__lean_Zhc_Iops_HillisSteele_finalResolution___redArg___lam__2___closed__0_once, _init_lp_zhc__lean_Zhc_Iops_HillisSteele_finalResolution___redArg___lam__2___closed__0);
v___x_958_ = lp_zhc__lean_Zhc_Model_ManyLut_output(v___x_923_, v___x_954_, v___x_957_, v_fst_950_, v___x_954_);
lean_dec(v_fst_950_);
if (v_isShared_953_ == 0)
{
lean_ctor_set(v___x_952_, 1, v_snd_941_);
lean_ctor_set(v___x_952_, 0, v___x_958_);
v___x_960_ = v___x_952_;
goto v_reusejp_959_;
}
else
{
lean_object* v_reuseFailAlloc_967_; 
v_reuseFailAlloc_967_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_967_, 0, v___x_958_);
lean_ctor_set(v_reuseFailAlloc_967_, 1, v_snd_941_);
v___x_960_ = v_reuseFailAlloc_967_;
goto v_reusejp_959_;
}
v_reusejp_959_:
{
lean_object* v___x_962_; 
if (v_isShared_949_ == 0)
{
lean_ctor_set(v___x_948_, 1, v___x_960_);
lean_ctor_set(v___x_948_, 0, v___x_956_);
v___x_962_ = v___x_948_;
goto v_reusejp_961_;
}
else
{
lean_object* v_reuseFailAlloc_966_; 
v_reuseFailAlloc_966_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_966_, 0, v___x_956_);
lean_ctor_set(v_reuseFailAlloc_966_, 1, v___x_960_);
v___x_962_ = v_reuseFailAlloc_966_;
goto v_reusejp_961_;
}
v_reusejp_961_:
{
lean_object* v___x_964_; 
if (v_isShared_945_ == 0)
{
lean_ctor_set(v___x_944_, 1, v___x_962_);
v___x_964_ = v___x_944_;
goto v_reusejp_963_;
}
else
{
lean_object* v_reuseFailAlloc_965_; 
v_reuseFailAlloc_965_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_965_, 0, v_fst_942_);
lean_ctor_set(v_reuseFailAlloc_965_, 1, v___x_962_);
v___x_964_ = v_reuseFailAlloc_965_;
goto v_reusejp_963_;
}
v_reusejp_963_:
{
v___y_931_ = v___x_964_;
goto v___jp_930_;
}
}
}
}
}
}
}
else
{
lean_object* v_snd_974_; lean_object* v_fst_975_; lean_object* v___x_977_; uint8_t v_isShared_978_; uint8_t v_isSharedCheck_1011_; 
v_snd_974_ = lean_ctor_get(v_fst_936_, 1);
lean_inc(v_snd_974_);
lean_dec(v_fst_936_);
v_fst_975_ = lean_ctor_get(v_fst_937_, 0);
v_isSharedCheck_1011_ = !lean_is_exclusive(v_fst_937_);
if (v_isSharedCheck_1011_ == 0)
{
lean_object* v_unused_1012_; 
v_unused_1012_ = lean_ctor_get(v_fst_937_, 1);
lean_dec(v_unused_1012_);
v___x_977_ = v_fst_937_;
v_isShared_978_ = v_isSharedCheck_1011_;
goto v_resetjp_976_;
}
else
{
lean_inc(v_fst_975_);
lean_dec(v_fst_937_);
v___x_977_ = lean_box(0);
v_isShared_978_ = v_isSharedCheck_1011_;
goto v_resetjp_976_;
}
v_resetjp_976_:
{
lean_object* v_fst_979_; lean_object* v___x_981_; uint8_t v_isShared_982_; uint8_t v_isSharedCheck_1009_; 
v_fst_979_ = lean_ctor_get(v_snd_938_, 0);
v_isSharedCheck_1009_ = !lean_is_exclusive(v_snd_938_);
if (v_isSharedCheck_1009_ == 0)
{
lean_object* v_unused_1010_; 
v_unused_1010_ = lean_ctor_get(v_snd_938_, 1);
lean_dec(v_unused_1010_);
v___x_981_ = v_snd_938_;
v_isShared_982_ = v_isSharedCheck_1009_;
goto v_resetjp_980_;
}
else
{
lean_inc(v_fst_979_);
lean_dec(v_snd_938_);
v___x_981_ = lean_box(0);
v_isShared_982_ = v_isSharedCheck_1009_;
goto v_resetjp_980_;
}
v_resetjp_980_:
{
lean_object* v_fst_983_; lean_object* v___x_985_; uint8_t v_isShared_986_; uint8_t v_isSharedCheck_1007_; 
v_fst_983_ = lean_ctor_get(v_snd_939_, 0);
v_isSharedCheck_1007_ = !lean_is_exclusive(v_snd_939_);
if (v_isSharedCheck_1007_ == 0)
{
lean_object* v_unused_1008_; 
v_unused_1008_ = lean_ctor_get(v_snd_939_, 1);
lean_dec(v_unused_1008_);
v___x_985_ = v_snd_939_;
v_isShared_986_ = v_isSharedCheck_1007_;
goto v_resetjp_984_;
}
else
{
lean_inc(v_fst_983_);
lean_dec(v_snd_939_);
v___x_985_ = lean_box(0);
v_isShared_986_ = v_isSharedCheck_1007_;
goto v_resetjp_984_;
}
v_resetjp_984_:
{
lean_object* v_val_987_; lean_object* v___x_988_; lean_object* v___x_989_; lean_object* v___x_990_; lean_object* v___x_991_; lean_object* v___x_992_; lean_object* v___x_993_; lean_object* v___x_994_; lean_object* v___x_995_; lean_object* v___x_996_; lean_object* v___x_997_; lean_object* v___x_999_; 
v_val_987_ = lean_ctor_get(v_snd_940_, 0);
lean_inc(v_val_987_);
lean_dec_ref_known(v_snd_940_, 1);
v___x_988_ = lp_zhc__lean_Zhc_Model_Operators_add(v___x_923_, v_fst_975_, v_val_987_);
lean_dec(v_fst_975_);
v___x_989_ = lean_unsigned_to_nat(0u);
v___x_990_ = lean_obj_once(&lp_zhc__lean_Zhc_Iops_HillisSteele_finalResolution___redArg___lam__8___closed__0, &lp_zhc__lean_Zhc_Iops_HillisSteele_finalResolution___redArg___lam__8___closed__0_once, _init_lp_zhc__lean_Zhc_Iops_HillisSteele_finalResolution___redArg___lam__8___closed__0);
v___x_991_ = lp_zhc__lean_Zhc_Model_ManyLut_output(v___x_923_, v___x_989_, v___x_990_, v___x_988_, v___x_989_);
lean_dec(v___x_988_);
v___x_992_ = lp_zhc__lean_Zhc_Model_Operators_add(v___x_923_, v_fst_979_, v_val_987_);
lean_dec(v_fst_979_);
v___x_993_ = lean_obj_once(&lp_zhc__lean_Zhc_Iops_HillisSteele_finalResolution___redArg___lam__2___closed__0, &lp_zhc__lean_Zhc_Iops_HillisSteele_finalResolution___redArg___lam__2___closed__0_once, _init_lp_zhc__lean_Zhc_Iops_HillisSteele_finalResolution___redArg___lam__2___closed__0);
v___x_994_ = lp_zhc__lean_Zhc_Model_ManyLut_output(v___x_923_, v___x_989_, v___x_993_, v___x_992_, v___x_989_);
lean_dec(v___x_992_);
v___x_995_ = lp_zhc__lean_Zhc_Model_Operators_add(v___x_923_, v_fst_983_, v_val_987_);
lean_dec(v_val_987_);
lean_dec(v_fst_983_);
v___x_996_ = lean_obj_once(&lp_zhc__lean_Zhc_Iops_HillisSteele_groupStates___redArg___lam__5___closed__0, &lp_zhc__lean_Zhc_Iops_HillisSteele_groupStates___redArg___lam__5___closed__0_once, _init_lp_zhc__lean_Zhc_Iops_HillisSteele_groupStates___redArg___lam__5___closed__0);
v___x_997_ = lp_zhc__lean_Zhc_Model_ManyLut_output(v___x_923_, v___x_989_, v___x_996_, v___x_995_, v___x_989_);
lean_dec(v___x_995_);
if (v_isShared_986_ == 0)
{
lean_ctor_set(v___x_985_, 1, v_snd_974_);
lean_ctor_set(v___x_985_, 0, v___x_997_);
v___x_999_ = v___x_985_;
goto v_reusejp_998_;
}
else
{
lean_object* v_reuseFailAlloc_1006_; 
v_reuseFailAlloc_1006_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1006_, 0, v___x_997_);
lean_ctor_set(v_reuseFailAlloc_1006_, 1, v_snd_974_);
v___x_999_ = v_reuseFailAlloc_1006_;
goto v_reusejp_998_;
}
v_reusejp_998_:
{
lean_object* v___x_1001_; 
if (v_isShared_982_ == 0)
{
lean_ctor_set(v___x_981_, 1, v___x_999_);
lean_ctor_set(v___x_981_, 0, v___x_994_);
v___x_1001_ = v___x_981_;
goto v_reusejp_1000_;
}
else
{
lean_object* v_reuseFailAlloc_1005_; 
v_reuseFailAlloc_1005_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1005_, 0, v___x_994_);
lean_ctor_set(v_reuseFailAlloc_1005_, 1, v___x_999_);
v___x_1001_ = v_reuseFailAlloc_1005_;
goto v_reusejp_1000_;
}
v_reusejp_1000_:
{
lean_object* v___x_1003_; 
if (v_isShared_978_ == 0)
{
lean_ctor_set(v___x_977_, 1, v___x_1001_);
lean_ctor_set(v___x_977_, 0, v___x_991_);
v___x_1003_ = v___x_977_;
goto v_reusejp_1002_;
}
else
{
lean_object* v_reuseFailAlloc_1004_; 
v_reuseFailAlloc_1004_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1004_, 0, v___x_991_);
lean_ctor_set(v_reuseFailAlloc_1004_, 1, v___x_1001_);
v___x_1003_ = v_reuseFailAlloc_1004_;
goto v_reusejp_1002_;
}
v_reusejp_1002_:
{
v___y_931_ = v___x_1003_;
goto v___jp_930_;
}
}
}
}
}
}
}
v___jp_930_:
{
lean_object* v___x_933_; 
if (v_isShared_929_ == 0)
{
lean_ctor_set(v___x_928_, 1, v_x_922_);
lean_ctor_set(v___x_928_, 0, v___y_931_);
v___x_933_ = v___x_928_;
goto v_reusejp_932_;
}
else
{
lean_object* v_reuseFailAlloc_935_; 
v_reuseFailAlloc_935_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_935_, 0, v___y_931_);
lean_ctor_set(v_reuseFailAlloc_935_, 1, v_x_922_);
v___x_933_ = v_reuseFailAlloc_935_;
goto v_reusejp_932_;
}
v_reusejp_932_:
{
v_x_921_ = v_tail_926_;
v_x_922_ = v___x_933_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_List_mapTR_loop___at___00Zhc_Iops_HillisSteele_finalResolution___at___00Zhc_Iops_addHillisSteele___at___00__private_Zhc_Iops_AddHillisSteele_Impl_0__Zhc_Iops_smokeHs_spec__0_spec__4_spec__11(lean_object* v_a_1014_, lean_object* v_a_1015_){
_start:
{
if (lean_obj_tag(v_a_1014_) == 0)
{
lean_object* v___x_1016_; 
v___x_1016_ = l_List_reverse___redArg(v_a_1015_);
return v___x_1016_;
}
else
{
lean_object* v_head_1017_; lean_object* v_tail_1018_; lean_object* v___x_1020_; uint8_t v_isShared_1021_; uint8_t v_isSharedCheck_1027_; 
v_head_1017_ = lean_ctor_get(v_a_1014_, 0);
v_tail_1018_ = lean_ctor_get(v_a_1014_, 1);
v_isSharedCheck_1027_ = !lean_is_exclusive(v_a_1014_);
if (v_isSharedCheck_1027_ == 0)
{
v___x_1020_ = v_a_1014_;
v_isShared_1021_ = v_isSharedCheck_1027_;
goto v_resetjp_1019_;
}
else
{
lean_inc(v_tail_1018_);
lean_inc(v_head_1017_);
lean_dec(v_a_1014_);
v___x_1020_ = lean_box(0);
v_isShared_1021_ = v_isSharedCheck_1027_;
goto v_resetjp_1019_;
}
v_resetjp_1019_:
{
lean_object* v___x_1022_; lean_object* v___x_1024_; 
v___x_1022_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1022_, 0, v_head_1017_);
if (v_isShared_1021_ == 0)
{
lean_ctor_set(v___x_1020_, 1, v_a_1015_);
lean_ctor_set(v___x_1020_, 0, v___x_1022_);
v___x_1024_ = v___x_1020_;
goto v_reusejp_1023_;
}
else
{
lean_object* v_reuseFailAlloc_1026_; 
v_reuseFailAlloc_1026_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1026_, 0, v___x_1022_);
lean_ctor_set(v_reuseFailAlloc_1026_, 1, v_a_1015_);
v___x_1024_ = v_reuseFailAlloc_1026_;
goto v_reusejp_1023_;
}
v_reusejp_1023_:
{
v_a_1014_ = v_tail_1018_;
v_a_1015_ = v___x_1024_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_finalResolution___at___00Zhc_Iops_addHillisSteele___at___00__private_Zhc_Iops_AddHillisSteele_Impl_0__Zhc_Iops_smokeHs_spec__0_spec__4(lean_object* v_groups_1028_, lean_object* v_carries_1029_){
_start:
{
lean_object* v___x_1030_; lean_object* v___x_1031_; lean_object* v___x_1032_; lean_object* v_prevs_1033_; lean_object* v___x_1034_; lean_object* v___x_1035_; lean_object* v___x_1036_; lean_object* v___x_1037_; lean_object* v___x_1038_; 
v___x_1030_ = lean_box(0);
v___x_1031_ = lean_box(0);
lean_inc(v_carries_1029_);
v___x_1032_ = lp_zhc__lean_List_mapTR_loop___at___00Zhc_Iops_HillisSteele_finalResolution___at___00Zhc_Iops_addHillisSteele___at___00__private_Zhc_Iops_AddHillisSteele_Impl_0__Zhc_Iops_smokeHs_spec__0_spec__4_spec__11(v_carries_1029_, v___x_1031_);
v_prevs_1033_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_prevs_1033_, 0, v___x_1030_);
lean_ctor_set(v_prevs_1033_, 1, v___x_1032_);
v___x_1034_ = lp_zhc__lean_Zhc_Iops_HillisSteele_chunk4___redArg(v_groups_1028_);
v___x_1035_ = l_List_zipWith___at___00List_zip_spec__0___redArg(v___x_1034_, v_carries_1029_);
v___x_1036_ = l_List_zipWith___at___00List_zip_spec__0___redArg(v___x_1035_, v_prevs_1033_);
v___x_1037_ = lp_zhc__lean_List_mapM_loop___at___00Zhc_Iops_HillisSteele_finalResolution___at___00Zhc_Iops_addHillisSteele___at___00__private_Zhc_Iops_AddHillisSteele_Impl_0__Zhc_Iops_smokeHs_spec__0_spec__4_spec__12(v___x_1036_, v___x_1031_);
v___x_1038_ = lp_zhc__lean_Zhc_Iops_HillisSteele_unchunk4___redArg(v___x_1037_);
return v___x_1038_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_List_forIn_x27_loop___at___00Zhc_Iops_HillisSteele_joinBlocks___at___00Zhc_Iops_addHillisSteele___at___00__private_Zhc_Iops_AddHillisSteele_Impl_0__Zhc_Iops_smokeHs_spec__0_spec__6_spec__17___redArg(lean_object* v_as_x27_1039_, lean_object* v_b_1040_){
_start:
{
if (lean_obj_tag(v_as_x27_1039_) == 0)
{
return v_b_1040_;
}
else
{
lean_object* v_head_1041_; lean_object* v_tail_1042_; lean_object* v_fst_1043_; lean_object* v_snd_1044_; lean_object* v___x_1045_; 
v_head_1041_ = lean_ctor_get(v_as_x27_1039_, 0);
v_tail_1042_ = lean_ctor_get(v_as_x27_1039_, 1);
v_fst_1043_ = lean_ctor_get(v_head_1041_, 0);
v_snd_1044_ = lean_ctor_get(v_head_1041_, 1);
lean_inc(v_fst_1043_);
lean_inc(v_snd_1044_);
v___x_1045_ = lp_zhc__lean_Zhc_Model_CiphertextInteger_setBlock___redArg(v_b_1040_, v_snd_1044_, v_fst_1043_);
v_as_x27_1039_ = v_tail_1042_;
v_b_1040_ = v___x_1045_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_List_forIn_x27_loop___at___00Zhc_Iops_HillisSteele_joinBlocks___at___00Zhc_Iops_addHillisSteele___at___00__private_Zhc_Iops_AddHillisSteele_Impl_0__Zhc_Iops_smokeHs_spec__0_spec__6_spec__17___redArg___boxed(lean_object* v_as_x27_1047_, lean_object* v_b_1048_){
_start:
{
lean_object* v_res_1049_; 
v_res_1049_ = lp_zhc__lean_List_forIn_x27_loop___at___00Zhc_Iops_HillisSteele_joinBlocks___at___00Zhc_Iops_addHillisSteele___at___00__private_Zhc_Iops_AddHillisSteele_Impl_0__Zhc_Iops_smokeHs_spec__0_spec__6_spec__17___redArg(v_as_x27_1047_, v_b_1048_);
lean_dec(v_as_x27_1047_);
return v_res_1049_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_joinBlocks___at___00Zhc_Iops_addHillisSteele___at___00__private_Zhc_Iops_AddHillisSteele_Impl_0__Zhc_Iops_smokeHs_spec__0_spec__6(lean_object* v_si_1050_, lean_object* v_blocks_1051_){
_start:
{
lean_object* v___x_1052_; lean_object* v___x_1053_; lean_object* v___x_1054_; lean_object* v___x_1055_; lean_object* v___x_1056_; lean_object* v___x_1057_; 
v___x_1052_ = ((lean_object*)(lp_zhc__lean_Zhc_Iops_HillisSteele_extractPropGroupLut___closed__0));
v___x_1053_ = lean_unsigned_to_nat(0u);
v___x_1054_ = lp_zhc__lean_Zhc_Model_CiphertextBlock_digits(v___x_1052_, v_si_1050_, v___x_1053_);
v___x_1055_ = l_List_finRange(v_si_1050_);
v___x_1056_ = l_List_zipWith___at___00List_zip_spec__0___redArg(v_blocks_1051_, v___x_1055_);
v___x_1057_ = lp_zhc__lean_List_forIn_x27_loop___at___00Zhc_Iops_HillisSteele_joinBlocks___at___00Zhc_Iops_addHillisSteele___at___00__private_Zhc_Iops_AddHillisSteele_Impl_0__Zhc_Iops_smokeHs_spec__0_spec__6_spec__17___redArg(v___x_1056_, v___x_1054_);
lean_dec(v___x_1056_);
return v___x_1057_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_List_mapTR_loop___at___00Zhc_Iops_HillisSteele_groupCarries___at___00Zhc_Iops_addHillisSteele___at___00__private_Zhc_Iops_AddHillisSteele_Impl_0__Zhc_Iops_smokeHs_spec__0_spec__3_spec__7(lean_object* v_a_1058_, lean_object* v_a_1059_){
_start:
{
if (lean_obj_tag(v_a_1058_) == 0)
{
lean_object* v___x_1060_; 
v___x_1060_ = l_List_reverse___redArg(v_a_1059_);
return v___x_1060_;
}
else
{
lean_object* v_head_1061_; lean_object* v_snd_1062_; lean_object* v_snd_1063_; lean_object* v_tail_1064_; lean_object* v___x_1066_; uint8_t v_isShared_1067_; uint8_t v_isSharedCheck_1073_; 
v_head_1061_ = lean_ctor_get(v_a_1058_, 0);
v_snd_1062_ = lean_ctor_get(v_head_1061_, 1);
v_snd_1063_ = lean_ctor_get(v_snd_1062_, 1);
lean_inc(v_snd_1063_);
v_tail_1064_ = lean_ctor_get(v_a_1058_, 1);
v_isSharedCheck_1073_ = !lean_is_exclusive(v_a_1058_);
if (v_isSharedCheck_1073_ == 0)
{
lean_object* v_unused_1074_; 
v_unused_1074_ = lean_ctor_get(v_a_1058_, 0);
lean_dec(v_unused_1074_);
v___x_1066_ = v_a_1058_;
v_isShared_1067_ = v_isSharedCheck_1073_;
goto v_resetjp_1065_;
}
else
{
lean_inc(v_tail_1064_);
lean_dec(v_a_1058_);
v___x_1066_ = lean_box(0);
v_isShared_1067_ = v_isSharedCheck_1073_;
goto v_resetjp_1065_;
}
v_resetjp_1065_:
{
lean_object* v_snd_1068_; lean_object* v___x_1070_; 
v_snd_1068_ = lean_ctor_get(v_snd_1063_, 1);
lean_inc(v_snd_1068_);
lean_dec(v_snd_1063_);
if (v_isShared_1067_ == 0)
{
lean_ctor_set(v___x_1066_, 1, v_a_1059_);
lean_ctor_set(v___x_1066_, 0, v_snd_1068_);
v___x_1070_ = v___x_1066_;
goto v_reusejp_1069_;
}
else
{
lean_object* v_reuseFailAlloc_1072_; 
v_reuseFailAlloc_1072_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1072_, 0, v_snd_1068_);
lean_ctor_set(v_reuseFailAlloc_1072_, 1, v_a_1059_);
v___x_1070_ = v_reuseFailAlloc_1072_;
goto v_reusejp_1069_;
}
v_reusejp_1069_:
{
v_a_1058_ = v_tail_1064_;
v_a_1059_ = v___x_1070_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_List_mapM_loop___at___00Zhc_Iops_HillisSteele_hsStage___at___00Zhc_Iops_HillisSteele_groupCarries___at___00Zhc_Iops_addHillisSteele___at___00__private_Zhc_Iops_AddHillisSteele_Impl_0__Zhc_Iops_smokeHs_spec__0_spec__3_spec__8_spec__9(lean_object* v_stride_1075_, lean_object* v_x_1076_, lean_object* v_x_1077_){
_start:
{
lean_object* v___x_1078_; 
v___x_1078_ = ((lean_object*)(lp_zhc__lean_Zhc_Iops_HillisSteele_extractPropGroupLut___closed__0));
if (lean_obj_tag(v_x_1076_) == 0)
{
lean_object* v___x_1079_; 
v___x_1079_ = l_List_reverse___redArg(v_x_1077_);
return v___x_1079_;
}
else
{
lean_object* v_head_1080_; lean_object* v_tail_1081_; lean_object* v___x_1083_; uint8_t v_isShared_1084_; uint8_t v_isSharedCheck_1104_; 
v_head_1080_ = lean_ctor_get(v_x_1076_, 0);
v_tail_1081_ = lean_ctor_get(v_x_1076_, 1);
v_isSharedCheck_1104_ = !lean_is_exclusive(v_x_1076_);
if (v_isSharedCheck_1104_ == 0)
{
v___x_1083_ = v_x_1076_;
v_isShared_1084_ = v_isSharedCheck_1104_;
goto v_resetjp_1082_;
}
else
{
lean_inc(v_tail_1081_);
lean_inc(v_head_1080_);
lean_dec(v_x_1076_);
v___x_1083_ = lean_box(0);
v_isShared_1084_ = v_isSharedCheck_1104_;
goto v_resetjp_1082_;
}
v_resetjp_1082_:
{
lean_object* v___y_1086_; lean_object* v_fst_1091_; lean_object* v_snd_1092_; lean_object* v_fst_1093_; lean_object* v_snd_1094_; lean_object* v___x_1095_; lean_object* v___x_1096_; uint8_t v___x_1097_; 
v_fst_1091_ = lean_ctor_get(v_head_1080_, 0);
lean_inc(v_fst_1091_);
v_snd_1092_ = lean_ctor_get(v_head_1080_, 1);
lean_inc(v_snd_1092_);
lean_dec(v_head_1080_);
v_fst_1093_ = lean_ctor_get(v_fst_1091_, 0);
lean_inc(v_fst_1093_);
v_snd_1094_ = lean_ctor_get(v_fst_1091_, 1);
lean_inc(v_snd_1094_);
lean_dec(v_fst_1091_);
v___x_1095_ = lean_unsigned_to_nat(4u);
v___x_1096_ = lp_zhc__lean_Zhc_Model_Operators_mac(v___x_1078_, v_fst_1093_, v___x_1095_, v_snd_1094_);
lean_dec(v_snd_1094_);
lean_dec(v_fst_1093_);
v___x_1097_ = lean_nat_dec_lt(v_snd_1092_, v_stride_1075_);
lean_dec(v_snd_1092_);
if (v___x_1097_ == 0)
{
lean_object* v___x_1098_; lean_object* v___x_1099_; lean_object* v___x_1100_; 
v___x_1098_ = lp_zhc__lean_Zhc_Iops_HillisSteele_solvePropLut;
v___x_1099_ = lean_unsigned_to_nat(0u);
v___x_1100_ = lp_zhc__lean_Zhc_Model_ManyLut_output(v___x_1078_, v___x_1099_, v___x_1098_, v___x_1096_, v___x_1099_);
lean_dec(v___x_1096_);
v___y_1086_ = v___x_1100_;
goto v___jp_1085_;
}
else
{
lean_object* v___x_1101_; lean_object* v___x_1102_; lean_object* v___x_1103_; 
v___x_1101_ = lp_zhc__lean_Zhc_Iops_HillisSteele_solvePropCarryLut;
v___x_1102_ = lean_unsigned_to_nat(0u);
v___x_1103_ = lp_zhc__lean_Zhc_Model_ManyLut_output(v___x_1078_, v___x_1102_, v___x_1101_, v___x_1096_, v___x_1102_);
lean_dec(v___x_1096_);
v___y_1086_ = v___x_1103_;
goto v___jp_1085_;
}
v___jp_1085_:
{
lean_object* v___x_1088_; 
if (v_isShared_1084_ == 0)
{
lean_ctor_set(v___x_1083_, 1, v_x_1077_);
lean_ctor_set(v___x_1083_, 0, v___y_1086_);
v___x_1088_ = v___x_1083_;
goto v_reusejp_1087_;
}
else
{
lean_object* v_reuseFailAlloc_1090_; 
v_reuseFailAlloc_1090_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1090_, 0, v___y_1086_);
lean_ctor_set(v_reuseFailAlloc_1090_, 1, v_x_1077_);
v___x_1088_ = v_reuseFailAlloc_1090_;
goto v_reusejp_1087_;
}
v_reusejp_1087_:
{
v_x_1076_ = v_tail_1081_;
v_x_1077_ = v___x_1088_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_List_mapM_loop___at___00Zhc_Iops_HillisSteele_hsStage___at___00Zhc_Iops_HillisSteele_groupCarries___at___00Zhc_Iops_addHillisSteele___at___00__private_Zhc_Iops_AddHillisSteele_Impl_0__Zhc_Iops_smokeHs_spec__0_spec__3_spec__8_spec__9___boxed(lean_object* v_stride_1105_, lean_object* v_x_1106_, lean_object* v_x_1107_){
_start:
{
lean_object* v_res_1108_; 
v_res_1108_ = lp_zhc__lean_List_mapM_loop___at___00Zhc_Iops_HillisSteele_hsStage___at___00Zhc_Iops_HillisSteele_groupCarries___at___00Zhc_Iops_addHillisSteele___at___00__private_Zhc_Iops_AddHillisSteele_Impl_0__Zhc_Iops_smokeHs_spec__0_spec__3_spec__8_spec__9(v_stride_1105_, v_x_1106_, v_x_1107_);
lean_dec(v_stride_1105_);
return v_res_1108_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_hsStage___at___00Zhc_Iops_HillisSteele_groupCarries___at___00Zhc_Iops_addHillisSteele___at___00__private_Zhc_Iops_AddHillisSteele_Impl_0__Zhc_Iops_smokeHs_spec__0_spec__3_spec__8(lean_object* v_stage_1109_, lean_object* v_carries_1110_){
_start:
{
lean_object* v___x_1111_; lean_object* v_stride_1112_; lean_object* v___x_1113_; lean_object* v___x_1114_; lean_object* v___x_1115_; lean_object* v___x_1116_; lean_object* v___x_1117_; lean_object* v___x_1118_; lean_object* v___x_1119_; lean_object* v___x_1120_; lean_object* v___x_1121_; 
v___x_1111_ = lean_unsigned_to_nat(2u);
v_stride_1112_ = lean_nat_pow(v___x_1111_, v_stage_1109_);
lean_inc(v_stride_1112_);
v___x_1113_ = l_List_drop___redArg(v_stride_1112_, v_carries_1110_);
lean_inc_n(v_carries_1110_, 2);
v___x_1114_ = l_List_zipWith___at___00List_zip_spec__0___redArg(v___x_1113_, v_carries_1110_);
v___x_1115_ = lean_unsigned_to_nat(0u);
v___x_1116_ = l_List_zipIdxTR___redArg(v___x_1114_, v___x_1115_);
v___x_1117_ = lean_box(0);
v___x_1118_ = lp_zhc__lean_List_mapM_loop___at___00Zhc_Iops_HillisSteele_hsStage___at___00Zhc_Iops_HillisSteele_groupCarries___at___00Zhc_Iops_addHillisSteele___at___00__private_Zhc_Iops_AddHillisSteele_Impl_0__Zhc_Iops_smokeHs_spec__0_spec__3_spec__8_spec__9(v_stride_1112_, v___x_1116_, v___x_1117_);
v___x_1119_ = ((lean_object*)(lp_zhc__lean_Zhc_Iops_HillisSteele_hsStage___redArg___lam__2___closed__0));
v___x_1120_ = l___private_Init_Data_List_Impl_0__List_takeTR_go___redArg(v_carries_1110_, v_carries_1110_, v_stride_1112_, v___x_1119_);
lean_dec(v_carries_1110_);
v___x_1121_ = l_List_appendTR___redArg(v___x_1120_, v___x_1118_);
return v___x_1121_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_hsStage___at___00Zhc_Iops_HillisSteele_groupCarries___at___00Zhc_Iops_addHillisSteele___at___00__private_Zhc_Iops_AddHillisSteele_Impl_0__Zhc_Iops_smokeHs_spec__0_spec__3_spec__8___boxed(lean_object* v_stage_1122_, lean_object* v_carries_1123_){
_start:
{
lean_object* v_res_1124_; 
v_res_1124_ = lp_zhc__lean_Zhc_Iops_HillisSteele_hsStage___at___00Zhc_Iops_HillisSteele_groupCarries___at___00Zhc_Iops_addHillisSteele___at___00__private_Zhc_Iops_AddHillisSteele_Impl_0__Zhc_Iops_smokeHs_spec__0_spec__3_spec__8(v_stage_1122_, v_carries_1123_);
lean_dec(v_stage_1122_);
return v_res_1124_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_List_forIn_x27_loop___at___00Zhc_Iops_HillisSteele_groupCarries___at___00Zhc_Iops_addHillisSteele___at___00__private_Zhc_Iops_AddHillisSteele_Impl_0__Zhc_Iops_smokeHs_spec__0_spec__3_spec__9___redArg(lean_object* v_as_x27_1125_, lean_object* v_b_1126_){
_start:
{
if (lean_obj_tag(v_as_x27_1125_) == 0)
{
return v_b_1126_;
}
else
{
lean_object* v_head_1127_; lean_object* v_tail_1128_; lean_object* v___x_1129_; 
v_head_1127_ = lean_ctor_get(v_as_x27_1125_, 0);
v_tail_1128_ = lean_ctor_get(v_as_x27_1125_, 1);
v___x_1129_ = lp_zhc__lean_Zhc_Iops_HillisSteele_hsStage___at___00Zhc_Iops_HillisSteele_groupCarries___at___00Zhc_Iops_addHillisSteele___at___00__private_Zhc_Iops_AddHillisSteele_Impl_0__Zhc_Iops_smokeHs_spec__0_spec__3_spec__8(v_head_1127_, v_b_1126_);
v_as_x27_1125_ = v_tail_1128_;
v_b_1126_ = v___x_1129_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_List_forIn_x27_loop___at___00Zhc_Iops_HillisSteele_groupCarries___at___00Zhc_Iops_addHillisSteele___at___00__private_Zhc_Iops_AddHillisSteele_Impl_0__Zhc_Iops_smokeHs_spec__0_spec__3_spec__9___redArg___boxed(lean_object* v_as_x27_1131_, lean_object* v_b_1132_){
_start:
{
lean_object* v_res_1133_; 
v_res_1133_ = lp_zhc__lean_List_forIn_x27_loop___at___00Zhc_Iops_HillisSteele_groupCarries___at___00Zhc_Iops_addHillisSteele___at___00__private_Zhc_Iops_AddHillisSteele_Impl_0__Zhc_Iops_smokeHs_spec__0_spec__3_spec__9___redArg(v_as_x27_1131_, v_b_1132_);
lean_dec(v_as_x27_1131_);
return v_res_1133_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_groupCarries___at___00Zhc_Iops_addHillisSteele___at___00__private_Zhc_Iops_AddHillisSteele_Impl_0__Zhc_Iops_smokeHs_spec__0_spec__3(lean_object* v_groups_1134_){
_start:
{
lean_object* v___x_1135_; lean_object* v___x_1136_; lean_object* v_carries_1137_; lean_object* v___x_1138_; lean_object* v___x_1139_; lean_object* v___x_1140_; lean_object* v___x_1141_; 
v___x_1135_ = lp_zhc__lean_Zhc_Iops_HillisSteele_chunk4___redArg(v_groups_1134_);
v___x_1136_ = lean_box(0);
v_carries_1137_ = lp_zhc__lean_List_mapTR_loop___at___00Zhc_Iops_HillisSteele_groupCarries___at___00Zhc_Iops_addHillisSteele___at___00__private_Zhc_Iops_AddHillisSteele_Impl_0__Zhc_Iops_smokeHs_spec__0_spec__3_spec__7(v___x_1135_, v___x_1136_);
v___x_1138_ = l_List_lengthTR___redArg(v_carries_1137_);
v___x_1139_ = lean_nat_log2(v___x_1138_);
lean_dec(v___x_1138_);
v___x_1140_ = l_List_range(v___x_1139_);
v___x_1141_ = lp_zhc__lean_List_forIn_x27_loop___at___00Zhc_Iops_HillisSteele_groupCarries___at___00Zhc_Iops_addHillisSteele___at___00__private_Zhc_Iops_AddHillisSteele_Impl_0__Zhc_Iops_smokeHs_spec__0_spec__3_spec__9___redArg(v___x_1140_, v_carries_1137_);
lean_dec(v___x_1140_);
return v___x_1141_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_List_mapM_loop___at___00Zhc_Iops_HillisSteele_propagate___at___00Zhc_Iops_addHillisSteele___at___00__private_Zhc_Iops_AddHillisSteele_Impl_0__Zhc_Iops_smokeHs_spec__0_spec__5_spec__14(lean_object* v_x_1142_, lean_object* v_x_1143_){
_start:
{
lean_object* v___x_1144_; 
v___x_1144_ = ((lean_object*)(lp_zhc__lean_Zhc_Iops_HillisSteele_extractPropGroupLut___closed__0));
if (lean_obj_tag(v_x_1142_) == 0)
{
lean_object* v___x_1145_; 
v___x_1145_ = l_List_reverse___redArg(v_x_1143_);
return v___x_1145_;
}
else
{
lean_object* v_head_1146_; lean_object* v_tail_1147_; lean_object* v___x_1149_; uint8_t v_isShared_1150_; uint8_t v_isSharedCheck_1158_; 
v_head_1146_ = lean_ctor_get(v_x_1142_, 0);
v_tail_1147_ = lean_ctor_get(v_x_1142_, 1);
v_isSharedCheck_1158_ = !lean_is_exclusive(v_x_1142_);
if (v_isSharedCheck_1158_ == 0)
{
v___x_1149_ = v_x_1142_;
v_isShared_1150_ = v_isSharedCheck_1158_;
goto v_resetjp_1148_;
}
else
{
lean_inc(v_tail_1147_);
lean_inc(v_head_1146_);
lean_dec(v_x_1142_);
v___x_1149_ = lean_box(0);
v_isShared_1150_ = v_isSharedCheck_1158_;
goto v_resetjp_1148_;
}
v_resetjp_1148_:
{
lean_object* v_fst_1151_; lean_object* v_snd_1152_; lean_object* v___x_1153_; lean_object* v___x_1155_; 
v_fst_1151_ = lean_ctor_get(v_head_1146_, 0);
lean_inc(v_fst_1151_);
v_snd_1152_ = lean_ctor_get(v_head_1146_, 1);
lean_inc(v_snd_1152_);
lean_dec(v_head_1146_);
v___x_1153_ = lp_zhc__lean_Zhc_Model_Operators_add(v___x_1144_, v_fst_1151_, v_snd_1152_);
lean_dec(v_snd_1152_);
lean_dec(v_fst_1151_);
if (v_isShared_1150_ == 0)
{
lean_ctor_set(v___x_1149_, 1, v_x_1143_);
lean_ctor_set(v___x_1149_, 0, v___x_1153_);
v___x_1155_ = v___x_1149_;
goto v_reusejp_1154_;
}
else
{
lean_object* v_reuseFailAlloc_1157_; 
v_reuseFailAlloc_1157_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1157_, 0, v___x_1153_);
lean_ctor_set(v_reuseFailAlloc_1157_, 1, v_x_1143_);
v___x_1155_ = v_reuseFailAlloc_1157_;
goto v_reusejp_1154_;
}
v_reusejp_1154_:
{
v_x_1142_ = v_tail_1147_;
v_x_1143_ = v___x_1155_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_List_mapM_loop___at___00Zhc_Iops_HillisSteele_propagate___at___00Zhc_Iops_addHillisSteele___at___00__private_Zhc_Iops_AddHillisSteele_Impl_0__Zhc_Iops_smokeHs_spec__0_spec__5_spec__15(lean_object* v_x_1159_, lean_object* v_x_1160_){
_start:
{
lean_object* v___x_1161_; 
v___x_1161_ = ((lean_object*)(lp_zhc__lean_Zhc_Iops_HillisSteele_extractPropGroupLut___closed__0));
if (lean_obj_tag(v_x_1159_) == 0)
{
lean_object* v___x_1162_; 
v___x_1162_ = l_List_reverse___redArg(v_x_1160_);
return v___x_1162_;
}
else
{
lean_object* v_head_1163_; lean_object* v_tail_1164_; lean_object* v___x_1166_; uint8_t v_isShared_1167_; uint8_t v_isSharedCheck_1175_; 
v_head_1163_ = lean_ctor_get(v_x_1159_, 0);
v_tail_1164_ = lean_ctor_get(v_x_1159_, 1);
v_isSharedCheck_1175_ = !lean_is_exclusive(v_x_1159_);
if (v_isSharedCheck_1175_ == 0)
{
v___x_1166_ = v_x_1159_;
v_isShared_1167_ = v_isSharedCheck_1175_;
goto v_resetjp_1165_;
}
else
{
lean_inc(v_tail_1164_);
lean_inc(v_head_1163_);
lean_dec(v_x_1159_);
v___x_1166_ = lean_box(0);
v_isShared_1167_ = v_isSharedCheck_1175_;
goto v_resetjp_1165_;
}
v_resetjp_1165_:
{
lean_object* v___x_1168_; lean_object* v___x_1169_; lean_object* v___x_1170_; lean_object* v___x_1172_; 
v___x_1168_ = lp_zhc__lean_Zhc_Iops_HillisSteele_msgOnlyLut;
v___x_1169_ = lean_unsigned_to_nat(0u);
v___x_1170_ = lp_zhc__lean_Zhc_Model_ManyLut_output(v___x_1161_, v___x_1169_, v___x_1168_, v_head_1163_, v___x_1169_);
lean_dec(v_head_1163_);
if (v_isShared_1167_ == 0)
{
lean_ctor_set(v___x_1166_, 1, v_x_1160_);
lean_ctor_set(v___x_1166_, 0, v___x_1170_);
v___x_1172_ = v___x_1166_;
goto v_reusejp_1171_;
}
else
{
lean_object* v_reuseFailAlloc_1174_; 
v_reuseFailAlloc_1174_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1174_, 0, v___x_1170_);
lean_ctor_set(v_reuseFailAlloc_1174_, 1, v_x_1160_);
v___x_1172_ = v_reuseFailAlloc_1174_;
goto v_reusejp_1171_;
}
v_reusejp_1171_:
{
v_x_1159_ = v_tail_1164_;
v_x_1160_ = v___x_1172_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_propagate___at___00Zhc_Iops_addHillisSteele___at___00__private_Zhc_Iops_AddHillisSteele_Impl_0__Zhc_Iops_smokeHs_spec__0_spec__5(lean_object* v_sums_1176_, lean_object* v_carries_1177_){
_start:
{
lean_object* v___x_1178_; 
v___x_1178_ = ((lean_object*)(lp_zhc__lean_Zhc_Iops_HillisSteele_extractPropGroupLut___closed__0));
if (lean_obj_tag(v_sums_1176_) == 0)
{
lean_dec(v_carries_1177_);
return v_sums_1176_;
}
else
{
lean_object* v_head_1179_; lean_object* v_tail_1180_; lean_object* v___x_1182_; uint8_t v_isShared_1183_; uint8_t v_isSharedCheck_1194_; 
v_head_1179_ = lean_ctor_get(v_sums_1176_, 0);
v_tail_1180_ = lean_ctor_get(v_sums_1176_, 1);
v_isSharedCheck_1194_ = !lean_is_exclusive(v_sums_1176_);
if (v_isSharedCheck_1194_ == 0)
{
v___x_1182_ = v_sums_1176_;
v_isShared_1183_ = v_isSharedCheck_1194_;
goto v_resetjp_1181_;
}
else
{
lean_inc(v_tail_1180_);
lean_inc(v_head_1179_);
lean_dec(v_sums_1176_);
v___x_1182_ = lean_box(0);
v_isShared_1183_ = v_isSharedCheck_1194_;
goto v_resetjp_1181_;
}
v_resetjp_1181_:
{
lean_object* v___x_1184_; lean_object* v___x_1185_; lean_object* v_m0_1186_; lean_object* v___x_1187_; lean_object* v___x_1188_; lean_object* v___x_1189_; lean_object* v___x_1191_; 
v___x_1184_ = lp_zhc__lean_Zhc_Iops_carryMsgLut;
v___x_1185_ = lean_unsigned_to_nat(1u);
v_m0_1186_ = lp_zhc__lean_Zhc_Model_ManyLut_output(v___x_1178_, v___x_1185_, v___x_1184_, v_head_1179_, v___x_1185_);
lean_dec(v_head_1179_);
v___x_1187_ = l_List_zipWith___at___00List_zip_spec__0___redArg(v_tail_1180_, v_carries_1177_);
v___x_1188_ = lean_box(0);
v___x_1189_ = lp_zhc__lean_List_mapM_loop___at___00Zhc_Iops_HillisSteele_propagate___at___00Zhc_Iops_addHillisSteele___at___00__private_Zhc_Iops_AddHillisSteele_Impl_0__Zhc_Iops_smokeHs_spec__0_spec__5_spec__14(v___x_1187_, v___x_1188_);
if (v_isShared_1183_ == 0)
{
lean_ctor_set(v___x_1182_, 1, v___x_1189_);
lean_ctor_set(v___x_1182_, 0, v_m0_1186_);
v___x_1191_ = v___x_1182_;
goto v_reusejp_1190_;
}
else
{
lean_object* v_reuseFailAlloc_1193_; 
v_reuseFailAlloc_1193_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1193_, 0, v_m0_1186_);
lean_ctor_set(v_reuseFailAlloc_1193_, 1, v___x_1189_);
v___x_1191_ = v_reuseFailAlloc_1193_;
goto v_reusejp_1190_;
}
v_reusejp_1190_:
{
lean_object* v___x_1192_; 
v___x_1192_ = lp_zhc__lean_List_mapM_loop___at___00Zhc_Iops_HillisSteele_propagate___at___00Zhc_Iops_addHillisSteele___at___00__private_Zhc_Iops_AddHillisSteele_Impl_0__Zhc_Iops_smokeHs_spec__0_spec__5_spec__15(v___x_1191_, v___x_1188_);
return v___x_1192_;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_List_mapM_loop___at___00Zhc_Iops_HillisSteele_groupStates___at___00Zhc_Iops_addHillisSteele___at___00__private_Zhc_Iops_AddHillisSteele_Impl_0__Zhc_Iops_smokeHs_spec__0_spec__2_spec__5___lam__0(lean_object* v___x_1195_, lean_object* v___x_1196_, lean_object* v_fst_1197_, lean_object* v_b3_1198_){
_start:
{
lean_object* v___x_1199_; lean_object* v___x_1200_; lean_object* v___x_1201_; 
v___x_1199_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1199_, 0, v___x_1195_);
lean_ctor_set(v___x_1199_, 1, v_b3_1198_);
v___x_1200_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1200_, 0, v___x_1196_);
lean_ctor_set(v___x_1200_, 1, v___x_1199_);
v___x_1201_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1201_, 0, v_fst_1197_);
lean_ctor_set(v___x_1201_, 1, v___x_1200_);
return v___x_1201_;
}
}
static lean_object* _init_lp_zhc__lean_List_mapM_loop___at___00Zhc_Iops_HillisSteele_groupStates___at___00Zhc_Iops_addHillisSteele___at___00__private_Zhc_Iops_AddHillisSteele_Impl_0__Zhc_Iops_smokeHs_spec__0_spec__2_spec__5___closed__0(void){
_start:
{
lean_object* v___x_1202_; lean_object* v___x_1203_; lean_object* v___x_1204_; 
v___x_1202_ = lean_unsigned_to_nat(1u);
v___x_1203_ = ((lean_object*)(lp_zhc__lean_Zhc_Iops_HillisSteele_extractPropGroupLut___closed__0));
v___x_1204_ = lp_zhc__lean_Zhc_Model_PlaintextBlock_ofNat(v___x_1203_, v___x_1202_);
return v___x_1204_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_List_mapM_loop___at___00Zhc_Iops_HillisSteele_groupStates___at___00Zhc_Iops_addHillisSteele___at___00__private_Zhc_Iops_AddHillisSteele_Impl_0__Zhc_Iops_smokeHs_spec__0_spec__2_spec__5(lean_object* v_x_1205_, lean_object* v_x_1206_){
_start:
{
lean_object* v___x_1207_; 
v___x_1207_ = ((lean_object*)(lp_zhc__lean_Zhc_Iops_HillisSteele_extractPropGroupLut___closed__0));
if (lean_obj_tag(v_x_1205_) == 0)
{
lean_object* v___x_1208_; 
v___x_1208_ = l_List_reverse___redArg(v_x_1206_);
return v___x_1208_;
}
else
{
lean_object* v_head_1209_; lean_object* v_tail_1210_; lean_object* v___x_1212_; uint8_t v_isShared_1213_; uint8_t v_isSharedCheck_1241_; 
v_head_1209_ = lean_ctor_get(v_x_1205_, 0);
v_tail_1210_ = lean_ctor_get(v_x_1205_, 1);
v_isSharedCheck_1241_ = !lean_is_exclusive(v_x_1205_);
if (v_isSharedCheck_1241_ == 0)
{
v___x_1212_ = v_x_1205_;
v_isShared_1213_ = v_isSharedCheck_1241_;
goto v_resetjp_1211_;
}
else
{
lean_inc(v_tail_1210_);
lean_inc(v_head_1209_);
lean_dec(v_x_1205_);
v___x_1212_ = lean_box(0);
v_isShared_1213_ = v_isSharedCheck_1241_;
goto v_resetjp_1211_;
}
v_resetjp_1211_:
{
lean_object* v___y_1215_; lean_object* v_fst_1220_; lean_object* v_snd_1221_; lean_object* v_snd_1222_; lean_object* v_snd_1223_; lean_object* v_fst_1224_; lean_object* v_fst_1225_; lean_object* v_fst_1226_; lean_object* v_snd_1227_; lean_object* v___x_1228_; lean_object* v___x_1229_; lean_object* v___x_1230_; lean_object* v___x_1231_; uint8_t v___x_1232_; 
v_fst_1220_ = lean_ctor_get(v_head_1209_, 0);
lean_inc(v_fst_1220_);
v_snd_1221_ = lean_ctor_get(v_fst_1220_, 1);
lean_inc(v_snd_1221_);
v_snd_1222_ = lean_ctor_get(v_snd_1221_, 1);
lean_inc(v_snd_1222_);
v_snd_1223_ = lean_ctor_get(v_head_1209_, 1);
lean_inc(v_snd_1223_);
lean_dec(v_head_1209_);
v_fst_1224_ = lean_ctor_get(v_fst_1220_, 0);
lean_inc(v_fst_1224_);
lean_dec(v_fst_1220_);
v_fst_1225_ = lean_ctor_get(v_snd_1221_, 0);
lean_inc(v_fst_1225_);
lean_dec(v_snd_1221_);
v_fst_1226_ = lean_ctor_get(v_snd_1222_, 0);
lean_inc(v_fst_1226_);
v_snd_1227_ = lean_ctor_get(v_snd_1222_, 1);
lean_inc(v_snd_1227_);
lean_dec(v_snd_1222_);
v___x_1228_ = lp_zhc__lean_Zhc_Model_Operators_add(v___x_1207_, v_fst_1224_, v_fst_1225_);
lean_dec(v_fst_1225_);
v___x_1229_ = lp_zhc__lean_Zhc_Model_Operators_add(v___x_1207_, v___x_1228_, v_fst_1226_);
lean_dec(v_fst_1226_);
v___x_1230_ = lp_zhc__lean_Zhc_Model_Operators_add(v___x_1207_, v___x_1229_, v_snd_1227_);
lean_dec(v_snd_1227_);
v___x_1231_ = lean_unsigned_to_nat(0u);
v___x_1232_ = lean_nat_dec_eq(v_snd_1223_, v___x_1231_);
lean_dec(v_snd_1223_);
if (v___x_1232_ == 0)
{
lean_object* v___x_1233_; lean_object* v___x_1234_; lean_object* v___x_1235_; lean_object* v___x_1236_; lean_object* v___x_1237_; 
v___x_1233_ = lp_zhc__lean_Zhc_Iops_HillisSteele_reduceCarryPadLut;
v___x_1234_ = lp_zhc__lean_Zhc_Model_ManyLut_output(v___x_1207_, v___x_1231_, v___x_1233_, v___x_1230_, v___x_1231_);
lean_dec(v___x_1230_);
v___x_1235_ = lean_obj_once(&lp_zhc__lean_List_mapM_loop___at___00Zhc_Iops_HillisSteele_groupStates___at___00Zhc_Iops_addHillisSteele___at___00__private_Zhc_Iops_AddHillisSteele_Impl_0__Zhc_Iops_smokeHs_spec__0_spec__2_spec__5___closed__0, &lp_zhc__lean_List_mapM_loop___at___00Zhc_Iops_HillisSteele_groupStates___at___00Zhc_Iops_addHillisSteele___at___00__private_Zhc_Iops_AddHillisSteele_Impl_0__Zhc_Iops_smokeHs_spec__0_spec__2_spec__5___closed__0_once, _init_lp_zhc__lean_List_mapM_loop___at___00Zhc_Iops_HillisSteele_groupStates___at___00Zhc_Iops_addHillisSteele___at___00__private_Zhc_Iops_AddHillisSteele_Impl_0__Zhc_Iops_smokeHs_spec__0_spec__2_spec__5___closed__0);
v___x_1236_ = lp_zhc__lean_Zhc_Model_Operators_addPt(v___x_1207_, v___x_1234_, v___x_1235_);
lean_dec(v___x_1234_);
v___x_1237_ = lp_zhc__lean_List_mapM_loop___at___00Zhc_Iops_HillisSteele_groupStates___at___00Zhc_Iops_addHillisSteele___at___00__private_Zhc_Iops_AddHillisSteele_Impl_0__Zhc_Iops_smokeHs_spec__0_spec__2_spec__5___lam__0(v___x_1229_, v___x_1228_, v_fst_1224_, v___x_1236_);
v___y_1215_ = v___x_1237_;
goto v___jp_1214_;
}
else
{
lean_object* v___x_1238_; lean_object* v___x_1239_; lean_object* v___x_1240_; 
v___x_1238_ = lean_obj_once(&lp_zhc__lean_Zhc_Iops_HillisSteele_groupStates___redArg___lam__5___closed__0, &lp_zhc__lean_Zhc_Iops_HillisSteele_groupStates___redArg___lam__5___closed__0_once, _init_lp_zhc__lean_Zhc_Iops_HillisSteele_groupStates___redArg___lam__5___closed__0);
v___x_1239_ = lp_zhc__lean_Zhc_Model_ManyLut_output(v___x_1207_, v___x_1231_, v___x_1238_, v___x_1230_, v___x_1231_);
lean_dec(v___x_1230_);
v___x_1240_ = lp_zhc__lean_List_mapM_loop___at___00Zhc_Iops_HillisSteele_groupStates___at___00Zhc_Iops_addHillisSteele___at___00__private_Zhc_Iops_AddHillisSteele_Impl_0__Zhc_Iops_smokeHs_spec__0_spec__2_spec__5___lam__0(v___x_1229_, v___x_1228_, v_fst_1224_, v___x_1239_);
v___y_1215_ = v___x_1240_;
goto v___jp_1214_;
}
v___jp_1214_:
{
lean_object* v___x_1217_; 
if (v_isShared_1213_ == 0)
{
lean_ctor_set(v___x_1212_, 1, v_x_1206_);
lean_ctor_set(v___x_1212_, 0, v___y_1215_);
v___x_1217_ = v___x_1212_;
goto v_reusejp_1216_;
}
else
{
lean_object* v_reuseFailAlloc_1219_; 
v_reuseFailAlloc_1219_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1219_, 0, v___y_1215_);
lean_ctor_set(v_reuseFailAlloc_1219_, 1, v_x_1206_);
v___x_1217_ = v_reuseFailAlloc_1219_;
goto v_reusejp_1216_;
}
v_reusejp_1216_:
{
v_x_1205_ = v_tail_1210_;
v_x_1206_ = v___x_1217_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_groupStates___at___00Zhc_Iops_addHillisSteele___at___00__private_Zhc_Iops_AddHillisSteele_Impl_0__Zhc_Iops_smokeHs_spec__0_spec__2(lean_object* v_states_1242_){
_start:
{
lean_object* v___x_1243_; lean_object* v___x_1244_; lean_object* v___x_1245_; lean_object* v___x_1246_; lean_object* v___x_1247_; lean_object* v___x_1248_; 
v___x_1243_ = lp_zhc__lean_Zhc_Iops_HillisSteele_chunk4___redArg(v_states_1242_);
v___x_1244_ = lean_unsigned_to_nat(0u);
v___x_1245_ = l_List_zipIdxTR___redArg(v___x_1243_, v___x_1244_);
v___x_1246_ = lean_box(0);
v___x_1247_ = lp_zhc__lean_List_mapM_loop___at___00Zhc_Iops_HillisSteele_groupStates___at___00Zhc_Iops_addHillisSteele___at___00__private_Zhc_Iops_AddHillisSteele_Impl_0__Zhc_Iops_smokeHs_spec__0_spec__2_spec__5(v___x_1245_, v___x_1246_);
v___x_1248_ = lp_zhc__lean_Zhc_Iops_HillisSteele_unchunk4___redArg(v___x_1247_);
return v___x_1248_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_List_mapM_loop___at___00Zhc_Iops_HillisSteele_rawSums___at___00Zhc_Iops_addHillisSteele___at___00__private_Zhc_Iops_AddHillisSteele_Impl_0__Zhc_Iops_smokeHs_spec__0_spec__0_spec__1___redArg(lean_object* v_x_1249_, lean_object* v_y_1250_, lean_object* v_x_1251_, lean_object* v_x_1252_){
_start:
{
lean_object* v___x_1253_; 
v___x_1253_ = ((lean_object*)(lp_zhc__lean_Zhc_Iops_HillisSteele_extractPropGroupLut___closed__0));
if (lean_obj_tag(v_x_1251_) == 0)
{
lean_object* v___x_1254_; 
v___x_1254_ = l_List_reverse___redArg(v_x_1252_);
return v___x_1254_;
}
else
{
lean_object* v_head_1255_; lean_object* v_tail_1256_; lean_object* v___x_1258_; uint8_t v_isShared_1259_; uint8_t v_isSharedCheck_1267_; 
v_head_1255_ = lean_ctor_get(v_x_1251_, 0);
v_tail_1256_ = lean_ctor_get(v_x_1251_, 1);
v_isSharedCheck_1267_ = !lean_is_exclusive(v_x_1251_);
if (v_isSharedCheck_1267_ == 0)
{
v___x_1258_ = v_x_1251_;
v_isShared_1259_ = v_isSharedCheck_1267_;
goto v_resetjp_1257_;
}
else
{
lean_inc(v_tail_1256_);
lean_inc(v_head_1255_);
lean_dec(v_x_1251_);
v___x_1258_ = lean_box(0);
v_isShared_1259_ = v_isSharedCheck_1267_;
goto v_resetjp_1257_;
}
v_resetjp_1257_:
{
lean_object* v___x_1260_; lean_object* v___x_1261_; lean_object* v___x_1262_; lean_object* v___x_1264_; 
lean_inc(v_head_1255_);
v___x_1260_ = l_List_get___redArg(v_x_1249_, v_head_1255_);
v___x_1261_ = l_List_get___redArg(v_y_1250_, v_head_1255_);
v___x_1262_ = lp_zhc__lean_Zhc_Model_Operators_add(v___x_1253_, v___x_1260_, v___x_1261_);
lean_dec(v___x_1261_);
lean_dec(v___x_1260_);
if (v_isShared_1259_ == 0)
{
lean_ctor_set(v___x_1258_, 1, v_x_1252_);
lean_ctor_set(v___x_1258_, 0, v___x_1262_);
v___x_1264_ = v___x_1258_;
goto v_reusejp_1263_;
}
else
{
lean_object* v_reuseFailAlloc_1266_; 
v_reuseFailAlloc_1266_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1266_, 0, v___x_1262_);
lean_ctor_set(v_reuseFailAlloc_1266_, 1, v_x_1252_);
v___x_1264_ = v_reuseFailAlloc_1266_;
goto v_reusejp_1263_;
}
v_reusejp_1263_:
{
v_x_1251_ = v_tail_1256_;
v_x_1252_ = v___x_1264_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_List_mapM_loop___at___00Zhc_Iops_HillisSteele_rawSums___at___00Zhc_Iops_addHillisSteele___at___00__private_Zhc_Iops_AddHillisSteele_Impl_0__Zhc_Iops_smokeHs_spec__0_spec__0_spec__1___redArg___boxed(lean_object* v_x_1268_, lean_object* v_y_1269_, lean_object* v_x_1270_, lean_object* v_x_1271_){
_start:
{
lean_object* v_res_1272_; 
v_res_1272_ = lp_zhc__lean_List_mapM_loop___at___00Zhc_Iops_HillisSteele_rawSums___at___00Zhc_Iops_addHillisSteele___at___00__private_Zhc_Iops_AddHillisSteele_Impl_0__Zhc_Iops_smokeHs_spec__0_spec__0_spec__1___redArg(v_x_1268_, v_y_1269_, v_x_1270_, v_x_1271_);
lean_dec(v_y_1269_);
lean_dec(v_x_1268_);
return v_res_1272_;
}
}
static lean_object* _init_lp_zhc__lean_Zhc_Iops_HillisSteele_rawSums___at___00Zhc_Iops_addHillisSteele___at___00__private_Zhc_Iops_AddHillisSteele_Impl_0__Zhc_Iops_smokeHs_spec__0_spec__0___closed__0(void){
_start:
{
lean_object* v___x_1273_; lean_object* v___x_1274_; lean_object* v___x_1275_; 
v___x_1273_ = lean_unsigned_to_nat(0u);
v___x_1274_ = ((lean_object*)(lp_zhc__lean_Zhc_Iops_HillisSteele_extractPropGroupLut___closed__0));
v___x_1275_ = lp_zhc__lean_Zhc_Model_CiphertextBlock_ofNat(v___x_1274_, v___x_1273_);
return v___x_1275_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_rawSums___at___00Zhc_Iops_addHillisSteele___at___00__private_Zhc_Iops_AddHillisSteele_Impl_0__Zhc_Iops_smokeHs_spec__0_spec__0(lean_object* v_si_1276_, lean_object* v_x_1277_, lean_object* v_y_1278_){
_start:
{
lean_object* v___x_1279_; lean_object* v___x_1280_; lean_object* v___x_1281_; lean_object* v___x_1282_; lean_object* v___x_1283_; lean_object* v___x_1284_; lean_object* v___x_1285_; lean_object* v___x_1286_; 
lean_inc(v_si_1276_);
v___x_1279_ = l_List_finRange(v_si_1276_);
v___x_1280_ = lean_box(0);
v___x_1281_ = lp_zhc__lean_List_mapM_loop___at___00Zhc_Iops_HillisSteele_rawSums___at___00Zhc_Iops_addHillisSteele___at___00__private_Zhc_Iops_AddHillisSteele_Impl_0__Zhc_Iops_smokeHs_spec__0_spec__0_spec__1___redArg(v_x_1277_, v_y_1278_, v___x_1279_, v___x_1280_);
v___x_1282_ = lean_obj_once(&lp_zhc__lean_Zhc_Iops_HillisSteele_rawSums___at___00Zhc_Iops_addHillisSteele___at___00__private_Zhc_Iops_AddHillisSteele_Impl_0__Zhc_Iops_smokeHs_spec__0_spec__0___closed__0, &lp_zhc__lean_Zhc_Iops_HillisSteele_rawSums___at___00Zhc_Iops_addHillisSteele___at___00__private_Zhc_Iops_AddHillisSteele_Impl_0__Zhc_Iops_smokeHs_spec__0_spec__0___closed__0_once, _init_lp_zhc__lean_Zhc_Iops_HillisSteele_rawSums___at___00Zhc_Iops_addHillisSteele___at___00__private_Zhc_Iops_AddHillisSteele_Impl_0__Zhc_Iops_smokeHs_spec__0_spec__0___closed__0);
v___x_1283_ = lp_zhc__lean_Zhc_Iops_HillisSteele_computeSize(v_si_1276_);
v___x_1284_ = lean_nat_sub(v___x_1283_, v_si_1276_);
lean_dec(v_si_1276_);
lean_dec(v___x_1283_);
v___x_1285_ = l_List_replicateTR___redArg(v___x_1284_, v___x_1282_);
v___x_1286_ = l_List_appendTR___redArg(v___x_1281_, v___x_1285_);
return v___x_1286_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_rawSums___at___00Zhc_Iops_addHillisSteele___at___00__private_Zhc_Iops_AddHillisSteele_Impl_0__Zhc_Iops_smokeHs_spec__0_spec__0___boxed(lean_object* v_si_1287_, lean_object* v_x_1288_, lean_object* v_y_1289_){
_start:
{
lean_object* v_res_1290_; 
v_res_1290_ = lp_zhc__lean_Zhc_Iops_HillisSteele_rawSums___at___00Zhc_Iops_addHillisSteele___at___00__private_Zhc_Iops_AddHillisSteele_Impl_0__Zhc_Iops_smokeHs_spec__0_spec__0(v_si_1287_, v_x_1288_, v_y_1289_);
lean_dec(v_y_1289_);
lean_dec(v_x_1288_);
return v_res_1290_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_List_mapM_loop___at___00Zhc_Iops_HillisSteele_blockStates___at___00Zhc_Iops_addHillisSteele___at___00__private_Zhc_Iops_AddHillisSteele_Impl_0__Zhc_Iops_smokeHs_spec__0_spec__1_spec__3(lean_object* v_x_1291_, lean_object* v_x_1292_){
_start:
{
lean_object* v___x_1293_; 
v___x_1293_ = ((lean_object*)(lp_zhc__lean_Zhc_Iops_HillisSteele_extractPropGroupLut___closed__0));
if (lean_obj_tag(v_x_1291_) == 0)
{
lean_object* v___x_1294_; 
v___x_1294_ = l_List_reverse___redArg(v_x_1292_);
return v___x_1294_;
}
else
{
lean_object* v_head_1295_; lean_object* v_tail_1296_; lean_object* v___x_1298_; uint8_t v_isShared_1299_; uint8_t v_isSharedCheck_1323_; 
v_head_1295_ = lean_ctor_get(v_x_1291_, 0);
v_tail_1296_ = lean_ctor_get(v_x_1291_, 1);
v_isSharedCheck_1323_ = !lean_is_exclusive(v_x_1291_);
if (v_isSharedCheck_1323_ == 0)
{
v___x_1298_ = v_x_1291_;
v_isShared_1299_ = v_isSharedCheck_1323_;
goto v_resetjp_1297_;
}
else
{
lean_inc(v_tail_1296_);
lean_inc(v_head_1295_);
lean_dec(v_x_1291_);
v___x_1298_ = lean_box(0);
v_isShared_1299_ = v_isSharedCheck_1323_;
goto v_resetjp_1297_;
}
v_resetjp_1297_:
{
lean_object* v___y_1301_; lean_object* v_fst_1306_; lean_object* v_snd_1307_; lean_object* v___x_1308_; uint8_t v___x_1309_; 
v_fst_1306_ = lean_ctor_get(v_head_1295_, 0);
lean_inc(v_fst_1306_);
v_snd_1307_ = lean_ctor_get(v_head_1295_, 1);
lean_inc(v_snd_1307_);
lean_dec(v_head_1295_);
v___x_1308_ = lean_unsigned_to_nat(0u);
v___x_1309_ = lean_nat_dec_eq(v_snd_1307_, v___x_1308_);
if (v___x_1309_ == 0)
{
lean_object* v___x_1310_; uint8_t v___x_1311_; 
v___x_1310_ = lean_unsigned_to_nat(4u);
v___x_1311_ = lean_nat_dec_lt(v_snd_1307_, v___x_1310_);
if (v___x_1311_ == 0)
{
lean_object* v___x_1312_; lean_object* v___x_1313_; lean_object* v___x_1314_; 
v___x_1312_ = lean_nat_mod(v_snd_1307_, v___x_1310_);
lean_dec(v_snd_1307_);
v___x_1313_ = lp_zhc__lean_Zhc_Iops_HillisSteele_extractPropGroupLut(v___x_1312_);
v___x_1314_ = lp_zhc__lean_Zhc_Model_ManyLut_output(v___x_1293_, v___x_1308_, v___x_1313_, v_fst_1306_, v___x_1308_);
lean_dec(v_fst_1306_);
v___y_1301_ = v___x_1314_;
goto v___jp_1300_;
}
else
{
lean_object* v___x_1315_; lean_object* v___x_1316_; lean_object* v___x_1317_; lean_object* v___x_1318_; lean_object* v___x_1319_; 
v___x_1315_ = lean_unsigned_to_nat(1u);
v___x_1316_ = lean_nat_sub(v_snd_1307_, v___x_1315_);
lean_dec(v_snd_1307_);
v___x_1317_ = lean_nat_mod(v___x_1316_, v___x_1310_);
lean_dec(v___x_1316_);
v___x_1318_ = lp_zhc__lean_Zhc_Iops_HillisSteele_extractPropGroupLut(v___x_1317_);
v___x_1319_ = lp_zhc__lean_Zhc_Model_ManyLut_output(v___x_1293_, v___x_1308_, v___x_1318_, v_fst_1306_, v___x_1308_);
lean_dec(v_fst_1306_);
v___y_1301_ = v___x_1319_;
goto v___jp_1300_;
}
}
else
{
lean_object* v___x_1320_; lean_object* v___x_1321_; lean_object* v___x_1322_; 
lean_dec(v_snd_1307_);
v___x_1320_ = lp_zhc__lean_Zhc_Iops_carryMsgLut;
v___x_1321_ = lean_unsigned_to_nat(1u);
v___x_1322_ = lp_zhc__lean_Zhc_Model_ManyLut_output(v___x_1293_, v___x_1321_, v___x_1320_, v_fst_1306_, v___x_1308_);
lean_dec(v_fst_1306_);
v___y_1301_ = v___x_1322_;
goto v___jp_1300_;
}
v___jp_1300_:
{
lean_object* v___x_1303_; 
if (v_isShared_1299_ == 0)
{
lean_ctor_set(v___x_1298_, 1, v_x_1292_);
lean_ctor_set(v___x_1298_, 0, v___y_1301_);
v___x_1303_ = v___x_1298_;
goto v_reusejp_1302_;
}
else
{
lean_object* v_reuseFailAlloc_1305_; 
v_reuseFailAlloc_1305_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1305_, 0, v___y_1301_);
lean_ctor_set(v_reuseFailAlloc_1305_, 1, v_x_1292_);
v___x_1303_ = v_reuseFailAlloc_1305_;
goto v_reusejp_1302_;
}
v_reusejp_1302_:
{
v_x_1291_ = v_tail_1296_;
v_x_1292_ = v___x_1303_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_blockStates___at___00Zhc_Iops_addHillisSteele___at___00__private_Zhc_Iops_AddHillisSteele_Impl_0__Zhc_Iops_smokeHs_spec__0_spec__1(lean_object* v_sums_1324_){
_start:
{
lean_object* v___x_1325_; lean_object* v___x_1326_; lean_object* v___x_1327_; lean_object* v___x_1328_; 
v___x_1325_ = lean_unsigned_to_nat(0u);
v___x_1326_ = l_List_zipIdxTR___redArg(v_sums_1324_, v___x_1325_);
v___x_1327_ = lean_box(0);
v___x_1328_ = lp_zhc__lean_List_mapM_loop___at___00Zhc_Iops_HillisSteele_blockStates___at___00Zhc_Iops_addHillisSteele___at___00__private_Zhc_Iops_AddHillisSteele_Impl_0__Zhc_Iops_smokeHs_spec__0_spec__1_spec__3(v___x_1326_, v___x_1327_);
return v___x_1328_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_addHillisSteele___at___00__private_Zhc_Iops_AddHillisSteele_Impl_0__Zhc_Iops_smokeHs_spec__0(lean_object* v_si_1329_, lean_object* v_x_1330_, lean_object* v_y_1331_){
_start:
{
lean_object* v___x_1332_; lean_object* v___x_1333_; lean_object* v___x_1334_; lean_object* v___x_1335_; lean_object* v___x_1336_; lean_object* v___x_1337_; lean_object* v___x_1338_; 
lean_inc(v_si_1329_);
v___x_1332_ = lp_zhc__lean_Zhc_Iops_HillisSteele_rawSums___at___00Zhc_Iops_addHillisSteele___at___00__private_Zhc_Iops_AddHillisSteele_Impl_0__Zhc_Iops_smokeHs_spec__0_spec__0(v_si_1329_, v_x_1330_, v_y_1331_);
lean_inc(v___x_1332_);
v___x_1333_ = lp_zhc__lean_Zhc_Iops_HillisSteele_blockStates___at___00Zhc_Iops_addHillisSteele___at___00__private_Zhc_Iops_AddHillisSteele_Impl_0__Zhc_Iops_smokeHs_spec__0_spec__1(v___x_1332_);
v___x_1334_ = lp_zhc__lean_Zhc_Iops_HillisSteele_groupStates___at___00Zhc_Iops_addHillisSteele___at___00__private_Zhc_Iops_AddHillisSteele_Impl_0__Zhc_Iops_smokeHs_spec__0_spec__2(v___x_1333_);
lean_inc(v___x_1334_);
v___x_1335_ = lp_zhc__lean_Zhc_Iops_HillisSteele_groupCarries___at___00Zhc_Iops_addHillisSteele___at___00__private_Zhc_Iops_AddHillisSteele_Impl_0__Zhc_Iops_smokeHs_spec__0_spec__3(v___x_1334_);
v___x_1336_ = lp_zhc__lean_Zhc_Iops_HillisSteele_finalResolution___at___00Zhc_Iops_addHillisSteele___at___00__private_Zhc_Iops_AddHillisSteele_Impl_0__Zhc_Iops_smokeHs_spec__0_spec__4(v___x_1334_, v___x_1335_);
v___x_1337_ = lp_zhc__lean_Zhc_Iops_HillisSteele_propagate___at___00Zhc_Iops_addHillisSteele___at___00__private_Zhc_Iops_AddHillisSteele_Impl_0__Zhc_Iops_smokeHs_spec__0_spec__5(v___x_1332_, v___x_1336_);
v___x_1338_ = lp_zhc__lean_Zhc_Iops_HillisSteele_joinBlocks___at___00Zhc_Iops_addHillisSteele___at___00__private_Zhc_Iops_AddHillisSteele_Impl_0__Zhc_Iops_smokeHs_spec__0_spec__6(v_si_1329_, v___x_1337_);
return v___x_1338_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_addHillisSteele___at___00__private_Zhc_Iops_AddHillisSteele_Impl_0__Zhc_Iops_smokeHs_spec__0___boxed(lean_object* v_si_1339_, lean_object* v_x_1340_, lean_object* v_y_1341_){
_start:
{
lean_object* v_res_1342_; 
v_res_1342_ = lp_zhc__lean_Zhc_Iops_addHillisSteele___at___00__private_Zhc_Iops_AddHillisSteele_Impl_0__Zhc_Iops_smokeHs_spec__0(v_si_1339_, v_x_1340_, v_y_1341_);
lean_dec(v_y_1341_);
lean_dec(v_x_1340_);
return v_res_1342_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean___private_Zhc_Iops_AddHillisSteele_Impl_0__Zhc_Iops_smokeHs(lean_object* v_n_1343_, lean_object* v_x_1344_, lean_object* v_y_1345_){
_start:
{
lean_object* v___x_1346_; lean_object* v___x_1347_; lean_object* v___x_1348_; lean_object* v___x_1349_; lean_object* v___x_1350_; 
v___x_1346_ = ((lean_object*)(lp_zhc__lean_Zhc_Iops_HillisSteele_extractPropGroupLut___closed__0));
v___x_1347_ = lp_zhc__lean_Zhc_Model_CiphertextBlock_digits(v___x_1346_, v_n_1343_, v_x_1344_);
v___x_1348_ = lp_zhc__lean_Zhc_Model_CiphertextBlock_digits(v___x_1346_, v_n_1343_, v_y_1345_);
v___x_1349_ = lp_zhc__lean_Zhc_Iops_addHillisSteele___at___00__private_Zhc_Iops_AddHillisSteele_Impl_0__Zhc_Iops_smokeHs_spec__0(v_n_1343_, v___x_1347_, v___x_1348_);
lean_dec(v___x_1348_);
lean_dec(v___x_1347_);
v___x_1350_ = lp_zhc__lean_Zhc_Model_CiphertextBlock_listToNat(v___x_1346_, v___x_1349_);
lean_dec(v___x_1349_);
return v___x_1350_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean___private_Zhc_Iops_AddHillisSteele_Impl_0__Zhc_Iops_smokeHs___boxed(lean_object* v_n_1351_, lean_object* v_x_1352_, lean_object* v_y_1353_){
_start:
{
lean_object* v_res_1354_; 
v_res_1354_ = lp_zhc__lean___private_Zhc_Iops_AddHillisSteele_Impl_0__Zhc_Iops_smokeHs(v_n_1351_, v_x_1352_, v_y_1353_);
lean_dec(v_y_1353_);
lean_dec(v_x_1352_);
return v_res_1354_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_List_mapM_loop___at___00Zhc_Iops_HillisSteele_rawSums___at___00Zhc_Iops_addHillisSteele___at___00__private_Zhc_Iops_AddHillisSteele_Impl_0__Zhc_Iops_smokeHs_spec__0_spec__0_spec__1(lean_object* v_si_1355_, lean_object* v_x_1356_, lean_object* v_y_1357_, lean_object* v_x_1358_, lean_object* v_x_1359_){
_start:
{
lean_object* v___x_1360_; 
v___x_1360_ = lp_zhc__lean_List_mapM_loop___at___00Zhc_Iops_HillisSteele_rawSums___at___00Zhc_Iops_addHillisSteele___at___00__private_Zhc_Iops_AddHillisSteele_Impl_0__Zhc_Iops_smokeHs_spec__0_spec__0_spec__1___redArg(v_x_1356_, v_y_1357_, v_x_1358_, v_x_1359_);
return v___x_1360_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_List_mapM_loop___at___00Zhc_Iops_HillisSteele_rawSums___at___00Zhc_Iops_addHillisSteele___at___00__private_Zhc_Iops_AddHillisSteele_Impl_0__Zhc_Iops_smokeHs_spec__0_spec__0_spec__1___boxed(lean_object* v_si_1361_, lean_object* v_x_1362_, lean_object* v_y_1363_, lean_object* v_x_1364_, lean_object* v_x_1365_){
_start:
{
lean_object* v_res_1366_; 
v_res_1366_ = lp_zhc__lean_List_mapM_loop___at___00Zhc_Iops_HillisSteele_rawSums___at___00Zhc_Iops_addHillisSteele___at___00__private_Zhc_Iops_AddHillisSteele_Impl_0__Zhc_Iops_smokeHs_spec__0_spec__0_spec__1(v_si_1361_, v_x_1362_, v_y_1363_, v_x_1364_, v_x_1365_);
lean_dec(v_y_1363_);
lean_dec(v_x_1362_);
lean_dec(v_si_1361_);
return v_res_1366_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_List_forIn_x27_loop___at___00Zhc_Iops_HillisSteele_groupCarries___at___00Zhc_Iops_addHillisSteele___at___00__private_Zhc_Iops_AddHillisSteele_Impl_0__Zhc_Iops_smokeHs_spec__0_spec__3_spec__9(lean_object* v_as_1367_, lean_object* v_as_x27_1368_, lean_object* v_b_1369_, lean_object* v_a_1370_){
_start:
{
lean_object* v___x_1371_; 
v___x_1371_ = lp_zhc__lean_List_forIn_x27_loop___at___00Zhc_Iops_HillisSteele_groupCarries___at___00Zhc_Iops_addHillisSteele___at___00__private_Zhc_Iops_AddHillisSteele_Impl_0__Zhc_Iops_smokeHs_spec__0_spec__3_spec__9___redArg(v_as_x27_1368_, v_b_1369_);
return v___x_1371_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_List_forIn_x27_loop___at___00Zhc_Iops_HillisSteele_groupCarries___at___00Zhc_Iops_addHillisSteele___at___00__private_Zhc_Iops_AddHillisSteele_Impl_0__Zhc_Iops_smokeHs_spec__0_spec__3_spec__9___boxed(lean_object* v_as_1372_, lean_object* v_as_x27_1373_, lean_object* v_b_1374_, lean_object* v_a_1375_){
_start:
{
lean_object* v_res_1376_; 
v_res_1376_ = lp_zhc__lean_List_forIn_x27_loop___at___00Zhc_Iops_HillisSteele_groupCarries___at___00Zhc_Iops_addHillisSteele___at___00__private_Zhc_Iops_AddHillisSteele_Impl_0__Zhc_Iops_smokeHs_spec__0_spec__3_spec__9(v_as_1372_, v_as_x27_1373_, v_b_1374_, v_a_1375_);
lean_dec(v_as_x27_1373_);
lean_dec(v_as_1372_);
return v_res_1376_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_List_forIn_x27_loop___at___00Zhc_Iops_HillisSteele_joinBlocks___at___00Zhc_Iops_addHillisSteele___at___00__private_Zhc_Iops_AddHillisSteele_Impl_0__Zhc_Iops_smokeHs_spec__0_spec__6_spec__17(lean_object* v_si_1377_, lean_object* v_as_1378_, lean_object* v_as_x27_1379_, lean_object* v_b_1380_, lean_object* v_a_1381_){
_start:
{
lean_object* v___x_1382_; 
v___x_1382_ = lp_zhc__lean_List_forIn_x27_loop___at___00Zhc_Iops_HillisSteele_joinBlocks___at___00Zhc_Iops_addHillisSteele___at___00__private_Zhc_Iops_AddHillisSteele_Impl_0__Zhc_Iops_smokeHs_spec__0_spec__6_spec__17___redArg(v_as_x27_1379_, v_b_1380_);
return v___x_1382_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_List_forIn_x27_loop___at___00Zhc_Iops_HillisSteele_joinBlocks___at___00Zhc_Iops_addHillisSteele___at___00__private_Zhc_Iops_AddHillisSteele_Impl_0__Zhc_Iops_smokeHs_spec__0_spec__6_spec__17___boxed(lean_object* v_si_1383_, lean_object* v_as_1384_, lean_object* v_as_x27_1385_, lean_object* v_b_1386_, lean_object* v_a_1387_){
_start:
{
lean_object* v_res_1388_; 
v_res_1388_ = lp_zhc__lean_List_forIn_x27_loop___at___00Zhc_Iops_HillisSteele_joinBlocks___at___00Zhc_Iops_addHillisSteele___at___00__private_Zhc_Iops_AddHillisSteele_Impl_0__Zhc_Iops_smokeHs_spec__0_spec__6_spec__17(v_si_1383_, v_as_1384_, v_as_x27_1385_, v_b_1386_, v_a_1387_);
lean_dec(v_as_x27_1385_);
lean_dec(v_as_1384_);
lean_dec(v_si_1383_);
return v_res_1388_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_List_mapM_loop___at___00Zhc_Iops_HillisSteele_hsStage___at___00Zhc_Iops_HillisSteele_groupCarries___at___00Zhc_Iops_addHillisSteele___at___00Zhc_Iops_addHillisSteeleCircuit_spec__0_spec__3_spec__7_spec__8(lean_object* v_stride_1389_, lean_object* v_x_1390_, lean_object* v_x_1391_, lean_object* v___y_1392_){
_start:
{
lean_object* v___x_1394_; 
v___x_1394_ = ((lean_object*)(lp_zhc__lean_Zhc_Iops_HillisSteele_extractPropGroupLut___closed__0));
if (lean_obj_tag(v_x_1390_) == 0)
{
lean_object* v___x_1395_; lean_object* v___x_1396_; 
v___x_1395_ = l_List_reverse___redArg(v_x_1391_);
v___x_1396_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1396_, 0, v___x_1395_);
return v___x_1396_;
}
else
{
lean_object* v_head_1397_; lean_object* v_tail_1398_; lean_object* v___x_1400_; uint8_t v_isShared_1401_; uint8_t v_isSharedCheck_1437_; 
v_head_1397_ = lean_ctor_get(v_x_1390_, 0);
v_tail_1398_ = lean_ctor_get(v_x_1390_, 1);
v_isSharedCheck_1437_ = !lean_is_exclusive(v_x_1390_);
if (v_isSharedCheck_1437_ == 0)
{
v___x_1400_ = v_x_1390_;
v_isShared_1401_ = v_isSharedCheck_1437_;
goto v_resetjp_1399_;
}
else
{
lean_inc(v_tail_1398_);
lean_inc(v_head_1397_);
lean_dec(v_x_1390_);
v___x_1400_ = lean_box(0);
v_isShared_1401_ = v_isSharedCheck_1437_;
goto v_resetjp_1399_;
}
v_resetjp_1399_:
{
lean_object* v___y_1403_; lean_object* v_fst_1417_; lean_object* v_snd_1418_; lean_object* v_fst_1419_; lean_object* v_snd_1420_; lean_object* v___x_1421_; lean_object* v___x_1422_; 
v_fst_1417_ = lean_ctor_get(v_head_1397_, 0);
lean_inc(v_fst_1417_);
v_snd_1418_ = lean_ctor_get(v_head_1397_, 1);
lean_inc(v_snd_1418_);
lean_dec(v_head_1397_);
v_fst_1419_ = lean_ctor_get(v_fst_1417_, 0);
lean_inc(v_fst_1419_);
v_snd_1420_ = lean_ctor_get(v_fst_1417_, 1);
lean_inc(v_snd_1420_);
lean_dec(v_fst_1417_);
v___x_1421_ = lean_unsigned_to_nat(4u);
v___x_1422_ = lp_zhc__lean_Zhc_BlockAlgebra_Tracer_packCt(v___x_1394_, v_fst_1419_, v___x_1421_, v_snd_1420_, v___y_1392_);
lean_dec(v_fst_1419_);
if (lean_obj_tag(v___x_1422_) == 0)
{
lean_object* v_a_1423_; uint8_t v___x_1424_; 
v_a_1423_ = lean_ctor_get(v___x_1422_, 0);
lean_inc(v_a_1423_);
lean_dec_ref_known(v___x_1422_, 1);
v___x_1424_ = lean_nat_dec_lt(v_snd_1418_, v_stride_1389_);
lean_dec(v_snd_1418_);
if (v___x_1424_ == 0)
{
lean_object* v___x_1425_; lean_object* v___x_1426_; 
v___x_1425_ = lp_zhc__lean_Zhc_Iops_HillisSteele_solvePropLut;
v___x_1426_ = lp_zhc__lean_Zhc_BlockAlgebra_Tracer_pbs(v___x_1394_, v___x_1425_, v_a_1423_, v___y_1392_);
v___y_1403_ = v___x_1426_;
goto v___jp_1402_;
}
else
{
lean_object* v___x_1427_; lean_object* v___x_1428_; 
v___x_1427_ = lp_zhc__lean_Zhc_Iops_HillisSteele_solvePropCarryLut;
v___x_1428_ = lp_zhc__lean_Zhc_BlockAlgebra_Tracer_pbs(v___x_1394_, v___x_1427_, v_a_1423_, v___y_1392_);
v___y_1403_ = v___x_1428_;
goto v___jp_1402_;
}
}
else
{
lean_object* v_a_1429_; lean_object* v___x_1431_; uint8_t v_isShared_1432_; uint8_t v_isSharedCheck_1436_; 
lean_dec(v_snd_1418_);
lean_del_object(v___x_1400_);
lean_dec(v_tail_1398_);
lean_dec(v_x_1391_);
v_a_1429_ = lean_ctor_get(v___x_1422_, 0);
v_isSharedCheck_1436_ = !lean_is_exclusive(v___x_1422_);
if (v_isSharedCheck_1436_ == 0)
{
v___x_1431_ = v___x_1422_;
v_isShared_1432_ = v_isSharedCheck_1436_;
goto v_resetjp_1430_;
}
else
{
lean_inc(v_a_1429_);
lean_dec(v___x_1422_);
v___x_1431_ = lean_box(0);
v_isShared_1432_ = v_isSharedCheck_1436_;
goto v_resetjp_1430_;
}
v_resetjp_1430_:
{
lean_object* v___x_1434_; 
if (v_isShared_1432_ == 0)
{
v___x_1434_ = v___x_1431_;
goto v_reusejp_1433_;
}
else
{
lean_object* v_reuseFailAlloc_1435_; 
v_reuseFailAlloc_1435_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1435_, 0, v_a_1429_);
v___x_1434_ = v_reuseFailAlloc_1435_;
goto v_reusejp_1433_;
}
v_reusejp_1433_:
{
return v___x_1434_;
}
}
}
v___jp_1402_:
{
if (lean_obj_tag(v___y_1403_) == 0)
{
lean_object* v_a_1404_; lean_object* v___x_1406_; 
v_a_1404_ = lean_ctor_get(v___y_1403_, 0);
lean_inc(v_a_1404_);
lean_dec_ref_known(v___y_1403_, 1);
if (v_isShared_1401_ == 0)
{
lean_ctor_set(v___x_1400_, 1, v_x_1391_);
lean_ctor_set(v___x_1400_, 0, v_a_1404_);
v___x_1406_ = v___x_1400_;
goto v_reusejp_1405_;
}
else
{
lean_object* v_reuseFailAlloc_1408_; 
v_reuseFailAlloc_1408_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1408_, 0, v_a_1404_);
lean_ctor_set(v_reuseFailAlloc_1408_, 1, v_x_1391_);
v___x_1406_ = v_reuseFailAlloc_1408_;
goto v_reusejp_1405_;
}
v_reusejp_1405_:
{
v_x_1390_ = v_tail_1398_;
v_x_1391_ = v___x_1406_;
goto _start;
}
}
else
{
lean_object* v_a_1409_; lean_object* v___x_1411_; uint8_t v_isShared_1412_; uint8_t v_isSharedCheck_1416_; 
lean_del_object(v___x_1400_);
lean_dec(v_tail_1398_);
lean_dec(v_x_1391_);
v_a_1409_ = lean_ctor_get(v___y_1403_, 0);
v_isSharedCheck_1416_ = !lean_is_exclusive(v___y_1403_);
if (v_isSharedCheck_1416_ == 0)
{
v___x_1411_ = v___y_1403_;
v_isShared_1412_ = v_isSharedCheck_1416_;
goto v_resetjp_1410_;
}
else
{
lean_inc(v_a_1409_);
lean_dec(v___y_1403_);
v___x_1411_ = lean_box(0);
v_isShared_1412_ = v_isSharedCheck_1416_;
goto v_resetjp_1410_;
}
v_resetjp_1410_:
{
lean_object* v___x_1414_; 
if (v_isShared_1412_ == 0)
{
v___x_1414_ = v___x_1411_;
goto v_reusejp_1413_;
}
else
{
lean_object* v_reuseFailAlloc_1415_; 
v_reuseFailAlloc_1415_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1415_, 0, v_a_1409_);
v___x_1414_ = v_reuseFailAlloc_1415_;
goto v_reusejp_1413_;
}
v_reusejp_1413_:
{
return v___x_1414_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_List_mapM_loop___at___00Zhc_Iops_HillisSteele_hsStage___at___00Zhc_Iops_HillisSteele_groupCarries___at___00Zhc_Iops_addHillisSteele___at___00Zhc_Iops_addHillisSteeleCircuit_spec__0_spec__3_spec__7_spec__8___boxed(lean_object* v_stride_1438_, lean_object* v_x_1439_, lean_object* v_x_1440_, lean_object* v___y_1441_, lean_object* v___y_1442_){
_start:
{
lean_object* v_res_1443_; 
v_res_1443_ = lp_zhc__lean_List_mapM_loop___at___00Zhc_Iops_HillisSteele_hsStage___at___00Zhc_Iops_HillisSteele_groupCarries___at___00Zhc_Iops_addHillisSteele___at___00Zhc_Iops_addHillisSteeleCircuit_spec__0_spec__3_spec__7_spec__8(v_stride_1438_, v_x_1439_, v_x_1440_, v___y_1441_);
lean_dec(v___y_1441_);
lean_dec(v_stride_1438_);
return v_res_1443_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_hsStage___at___00Zhc_Iops_HillisSteele_groupCarries___at___00Zhc_Iops_addHillisSteele___at___00Zhc_Iops_addHillisSteeleCircuit_spec__0_spec__3_spec__7(lean_object* v_stage_1444_, lean_object* v_carries_1445_, lean_object* v___y_1446_){
_start:
{
lean_object* v___x_1448_; lean_object* v_stride_1449_; lean_object* v___x_1450_; lean_object* v___x_1451_; lean_object* v___x_1452_; lean_object* v___x_1453_; lean_object* v___x_1454_; lean_object* v___x_1455_; 
v___x_1448_ = lean_unsigned_to_nat(2u);
v_stride_1449_ = lean_nat_pow(v___x_1448_, v_stage_1444_);
lean_inc(v_stride_1449_);
v___x_1450_ = l_List_drop___redArg(v_stride_1449_, v_carries_1445_);
lean_inc(v_carries_1445_);
v___x_1451_ = l_List_zipWith___at___00List_zip_spec__0___redArg(v___x_1450_, v_carries_1445_);
v___x_1452_ = lean_unsigned_to_nat(0u);
v___x_1453_ = l_List_zipIdxTR___redArg(v___x_1451_, v___x_1452_);
v___x_1454_ = lean_box(0);
v___x_1455_ = lp_zhc__lean_List_mapM_loop___at___00Zhc_Iops_HillisSteele_hsStage___at___00Zhc_Iops_HillisSteele_groupCarries___at___00Zhc_Iops_addHillisSteele___at___00Zhc_Iops_addHillisSteeleCircuit_spec__0_spec__3_spec__7_spec__8(v_stride_1449_, v___x_1453_, v___x_1454_, v___y_1446_);
if (lean_obj_tag(v___x_1455_) == 0)
{
lean_object* v_a_1456_; lean_object* v___x_1458_; uint8_t v_isShared_1459_; uint8_t v_isSharedCheck_1466_; 
v_a_1456_ = lean_ctor_get(v___x_1455_, 0);
v_isSharedCheck_1466_ = !lean_is_exclusive(v___x_1455_);
if (v_isSharedCheck_1466_ == 0)
{
v___x_1458_ = v___x_1455_;
v_isShared_1459_ = v_isSharedCheck_1466_;
goto v_resetjp_1457_;
}
else
{
lean_inc(v_a_1456_);
lean_dec(v___x_1455_);
v___x_1458_ = lean_box(0);
v_isShared_1459_ = v_isSharedCheck_1466_;
goto v_resetjp_1457_;
}
v_resetjp_1457_:
{
lean_object* v___x_1460_; lean_object* v___x_1461_; lean_object* v___x_1462_; lean_object* v___x_1464_; 
v___x_1460_ = ((lean_object*)(lp_zhc__lean_Zhc_Iops_HillisSteele_hsStage___redArg___lam__2___closed__0));
lean_inc(v_carries_1445_);
v___x_1461_ = l___private_Init_Data_List_Impl_0__List_takeTR_go___redArg(v_carries_1445_, v_carries_1445_, v_stride_1449_, v___x_1460_);
lean_dec(v_carries_1445_);
v___x_1462_ = l_List_appendTR___redArg(v___x_1461_, v_a_1456_);
if (v_isShared_1459_ == 0)
{
lean_ctor_set(v___x_1458_, 0, v___x_1462_);
v___x_1464_ = v___x_1458_;
goto v_reusejp_1463_;
}
else
{
lean_object* v_reuseFailAlloc_1465_; 
v_reuseFailAlloc_1465_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1465_, 0, v___x_1462_);
v___x_1464_ = v_reuseFailAlloc_1465_;
goto v_reusejp_1463_;
}
v_reusejp_1463_:
{
return v___x_1464_;
}
}
}
else
{
lean_dec(v_stride_1449_);
lean_dec(v_carries_1445_);
return v___x_1455_;
}
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_hsStage___at___00Zhc_Iops_HillisSteele_groupCarries___at___00Zhc_Iops_addHillisSteele___at___00Zhc_Iops_addHillisSteeleCircuit_spec__0_spec__3_spec__7___boxed(lean_object* v_stage_1467_, lean_object* v_carries_1468_, lean_object* v___y_1469_, lean_object* v___y_1470_){
_start:
{
lean_object* v_res_1471_; 
v_res_1471_ = lp_zhc__lean_Zhc_Iops_HillisSteele_hsStage___at___00Zhc_Iops_HillisSteele_groupCarries___at___00Zhc_Iops_addHillisSteele___at___00Zhc_Iops_addHillisSteeleCircuit_spec__0_spec__3_spec__7(v_stage_1467_, v_carries_1468_, v___y_1469_);
lean_dec(v___y_1469_);
lean_dec(v_stage_1467_);
return v_res_1471_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_List_forIn_x27_loop___at___00Zhc_Iops_HillisSteele_groupCarries___at___00Zhc_Iops_addHillisSteele___at___00Zhc_Iops_addHillisSteeleCircuit_spec__0_spec__3_spec__8___redArg(lean_object* v_as_x27_1472_, lean_object* v_b_1473_, lean_object* v___y_1474_){
_start:
{
if (lean_obj_tag(v_as_x27_1472_) == 0)
{
lean_object* v___x_1476_; 
v___x_1476_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1476_, 0, v_b_1473_);
return v___x_1476_;
}
else
{
lean_object* v_head_1477_; lean_object* v_tail_1478_; lean_object* v___x_1479_; 
v_head_1477_ = lean_ctor_get(v_as_x27_1472_, 0);
v_tail_1478_ = lean_ctor_get(v_as_x27_1472_, 1);
v___x_1479_ = lp_zhc__lean_Zhc_Iops_HillisSteele_hsStage___at___00Zhc_Iops_HillisSteele_groupCarries___at___00Zhc_Iops_addHillisSteele___at___00Zhc_Iops_addHillisSteeleCircuit_spec__0_spec__3_spec__7(v_head_1477_, v_b_1473_, v___y_1474_);
if (lean_obj_tag(v___x_1479_) == 0)
{
lean_object* v_a_1480_; 
v_a_1480_ = lean_ctor_get(v___x_1479_, 0);
lean_inc(v_a_1480_);
lean_dec_ref_known(v___x_1479_, 1);
v_as_x27_1472_ = v_tail_1478_;
v_b_1473_ = v_a_1480_;
goto _start;
}
else
{
return v___x_1479_;
}
}
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_List_forIn_x27_loop___at___00Zhc_Iops_HillisSteele_groupCarries___at___00Zhc_Iops_addHillisSteele___at___00Zhc_Iops_addHillisSteeleCircuit_spec__0_spec__3_spec__8___redArg___boxed(lean_object* v_as_x27_1482_, lean_object* v_b_1483_, lean_object* v___y_1484_, lean_object* v___y_1485_){
_start:
{
lean_object* v_res_1486_; 
v_res_1486_ = lp_zhc__lean_List_forIn_x27_loop___at___00Zhc_Iops_HillisSteele_groupCarries___at___00Zhc_Iops_addHillisSteele___at___00Zhc_Iops_addHillisSteeleCircuit_spec__0_spec__3_spec__8___redArg(v_as_x27_1482_, v_b_1483_, v___y_1484_);
lean_dec(v___y_1484_);
lean_dec(v_as_x27_1482_);
return v_res_1486_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_groupCarries___at___00Zhc_Iops_addHillisSteele___at___00Zhc_Iops_addHillisSteeleCircuit_spec__0_spec__3(lean_object* v_groups_1487_, lean_object* v___y_1488_){
_start:
{
lean_object* v___x_1490_; lean_object* v___x_1491_; lean_object* v_carries_1492_; lean_object* v___x_1493_; lean_object* v___x_1494_; lean_object* v___x_1495_; lean_object* v___x_1496_; 
v___x_1490_ = lp_zhc__lean_Zhc_Iops_HillisSteele_chunk4___redArg(v_groups_1487_);
v___x_1491_ = lean_box(0);
v_carries_1492_ = lp_zhc__lean_List_mapTR_loop___at___00Zhc_Iops_HillisSteele_groupCarries___at___00Zhc_Iops_addHillisSteele___at___00__private_Zhc_Iops_AddHillisSteele_Impl_0__Zhc_Iops_smokeHs_spec__0_spec__3_spec__7(v___x_1490_, v___x_1491_);
v___x_1493_ = l_List_lengthTR___redArg(v_carries_1492_);
v___x_1494_ = lean_nat_log2(v___x_1493_);
lean_dec(v___x_1493_);
v___x_1495_ = l_List_range(v___x_1494_);
v___x_1496_ = lp_zhc__lean_List_forIn_x27_loop___at___00Zhc_Iops_HillisSteele_groupCarries___at___00Zhc_Iops_addHillisSteele___at___00Zhc_Iops_addHillisSteeleCircuit_spec__0_spec__3_spec__8___redArg(v___x_1495_, v_carries_1492_, v___y_1488_);
lean_dec(v___x_1495_);
return v___x_1496_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_groupCarries___at___00Zhc_Iops_addHillisSteele___at___00Zhc_Iops_addHillisSteeleCircuit_spec__0_spec__3___boxed(lean_object* v_groups_1497_, lean_object* v___y_1498_, lean_object* v___y_1499_){
_start:
{
lean_object* v_res_1500_; 
v_res_1500_ = lp_zhc__lean_Zhc_Iops_HillisSteele_groupCarries___at___00Zhc_Iops_addHillisSteele___at___00Zhc_Iops_addHillisSteeleCircuit_spec__0_spec__3(v_groups_1497_, v___y_1498_);
lean_dec(v___y_1498_);
return v_res_1500_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_List_mapM_loop___at___00Zhc_Iops_HillisSteele_propagate___at___00Zhc_Iops_addHillisSteele___at___00Zhc_Iops_addHillisSteeleCircuit_spec__0_spec__5_spec__13(lean_object* v_x_1501_, lean_object* v_x_1502_, lean_object* v___y_1503_){
_start:
{
lean_object* v___x_1505_; 
v___x_1505_ = ((lean_object*)(lp_zhc__lean_Zhc_Iops_HillisSteele_extractPropGroupLut___closed__0));
if (lean_obj_tag(v_x_1501_) == 0)
{
lean_object* v___x_1506_; lean_object* v___x_1507_; 
v___x_1506_ = l_List_reverse___redArg(v_x_1502_);
v___x_1507_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1507_, 0, v___x_1506_);
return v___x_1507_;
}
else
{
lean_object* v_head_1508_; lean_object* v_tail_1509_; lean_object* v___x_1511_; uint8_t v_isShared_1512_; uint8_t v_isSharedCheck_1528_; 
v_head_1508_ = lean_ctor_get(v_x_1501_, 0);
v_tail_1509_ = lean_ctor_get(v_x_1501_, 1);
v_isSharedCheck_1528_ = !lean_is_exclusive(v_x_1501_);
if (v_isSharedCheck_1528_ == 0)
{
v___x_1511_ = v_x_1501_;
v_isShared_1512_ = v_isSharedCheck_1528_;
goto v_resetjp_1510_;
}
else
{
lean_inc(v_tail_1509_);
lean_inc(v_head_1508_);
lean_dec(v_x_1501_);
v___x_1511_ = lean_box(0);
v_isShared_1512_ = v_isSharedCheck_1528_;
goto v_resetjp_1510_;
}
v_resetjp_1510_:
{
lean_object* v___x_1513_; lean_object* v___x_1514_; 
v___x_1513_ = lp_zhc__lean_Zhc_Iops_HillisSteele_msgOnlyLut;
v___x_1514_ = lp_zhc__lean_Zhc_BlockAlgebra_Tracer_pbs(v___x_1505_, v___x_1513_, v_head_1508_, v___y_1503_);
if (lean_obj_tag(v___x_1514_) == 0)
{
lean_object* v_a_1515_; lean_object* v___x_1517_; 
v_a_1515_ = lean_ctor_get(v___x_1514_, 0);
lean_inc(v_a_1515_);
lean_dec_ref_known(v___x_1514_, 1);
if (v_isShared_1512_ == 0)
{
lean_ctor_set(v___x_1511_, 1, v_x_1502_);
lean_ctor_set(v___x_1511_, 0, v_a_1515_);
v___x_1517_ = v___x_1511_;
goto v_reusejp_1516_;
}
else
{
lean_object* v_reuseFailAlloc_1519_; 
v_reuseFailAlloc_1519_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1519_, 0, v_a_1515_);
lean_ctor_set(v_reuseFailAlloc_1519_, 1, v_x_1502_);
v___x_1517_ = v_reuseFailAlloc_1519_;
goto v_reusejp_1516_;
}
v_reusejp_1516_:
{
v_x_1501_ = v_tail_1509_;
v_x_1502_ = v___x_1517_;
goto _start;
}
}
else
{
lean_object* v_a_1520_; lean_object* v___x_1522_; uint8_t v_isShared_1523_; uint8_t v_isSharedCheck_1527_; 
lean_del_object(v___x_1511_);
lean_dec(v_tail_1509_);
lean_dec(v_x_1502_);
v_a_1520_ = lean_ctor_get(v___x_1514_, 0);
v_isSharedCheck_1527_ = !lean_is_exclusive(v___x_1514_);
if (v_isSharedCheck_1527_ == 0)
{
v___x_1522_ = v___x_1514_;
v_isShared_1523_ = v_isSharedCheck_1527_;
goto v_resetjp_1521_;
}
else
{
lean_inc(v_a_1520_);
lean_dec(v___x_1514_);
v___x_1522_ = lean_box(0);
v_isShared_1523_ = v_isSharedCheck_1527_;
goto v_resetjp_1521_;
}
v_resetjp_1521_:
{
lean_object* v___x_1525_; 
if (v_isShared_1523_ == 0)
{
v___x_1525_ = v___x_1522_;
goto v_reusejp_1524_;
}
else
{
lean_object* v_reuseFailAlloc_1526_; 
v_reuseFailAlloc_1526_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1526_, 0, v_a_1520_);
v___x_1525_ = v_reuseFailAlloc_1526_;
goto v_reusejp_1524_;
}
v_reusejp_1524_:
{
return v___x_1525_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_List_mapM_loop___at___00Zhc_Iops_HillisSteele_propagate___at___00Zhc_Iops_addHillisSteele___at___00Zhc_Iops_addHillisSteeleCircuit_spec__0_spec__5_spec__13___boxed(lean_object* v_x_1529_, lean_object* v_x_1530_, lean_object* v___y_1531_, lean_object* v___y_1532_){
_start:
{
lean_object* v_res_1533_; 
v_res_1533_ = lp_zhc__lean_List_mapM_loop___at___00Zhc_Iops_HillisSteele_propagate___at___00Zhc_Iops_addHillisSteele___at___00Zhc_Iops_addHillisSteeleCircuit_spec__0_spec__5_spec__13(v_x_1529_, v_x_1530_, v___y_1531_);
lean_dec(v___y_1531_);
return v_res_1533_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_List_mapM_loop___at___00Zhc_Iops_HillisSteele_propagate___at___00Zhc_Iops_addHillisSteele___at___00Zhc_Iops_addHillisSteeleCircuit_spec__0_spec__5_spec__12(lean_object* v_x_1534_, lean_object* v_x_1535_, lean_object* v___y_1536_){
_start:
{
lean_object* v___x_1538_; 
v___x_1538_ = ((lean_object*)(lp_zhc__lean_Zhc_Iops_HillisSteele_extractPropGroupLut___closed__0));
if (lean_obj_tag(v_x_1534_) == 0)
{
lean_object* v___x_1539_; lean_object* v___x_1540_; 
v___x_1539_ = l_List_reverse___redArg(v_x_1535_);
v___x_1540_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1540_, 0, v___x_1539_);
return v___x_1540_;
}
else
{
lean_object* v_head_1541_; lean_object* v_tail_1542_; lean_object* v___x_1544_; uint8_t v_isShared_1545_; uint8_t v_isSharedCheck_1562_; 
v_head_1541_ = lean_ctor_get(v_x_1534_, 0);
v_tail_1542_ = lean_ctor_get(v_x_1534_, 1);
v_isSharedCheck_1562_ = !lean_is_exclusive(v_x_1534_);
if (v_isSharedCheck_1562_ == 0)
{
v___x_1544_ = v_x_1534_;
v_isShared_1545_ = v_isSharedCheck_1562_;
goto v_resetjp_1543_;
}
else
{
lean_inc(v_tail_1542_);
lean_inc(v_head_1541_);
lean_dec(v_x_1534_);
v___x_1544_ = lean_box(0);
v_isShared_1545_ = v_isSharedCheck_1562_;
goto v_resetjp_1543_;
}
v_resetjp_1543_:
{
lean_object* v_fst_1546_; lean_object* v_snd_1547_; lean_object* v___x_1548_; 
v_fst_1546_ = lean_ctor_get(v_head_1541_, 0);
lean_inc(v_fst_1546_);
v_snd_1547_ = lean_ctor_get(v_head_1541_, 1);
lean_inc(v_snd_1547_);
lean_dec(v_head_1541_);
v___x_1548_ = lp_zhc__lean_Zhc_BlockAlgebra_Tracer_addCt(v___x_1538_, v_fst_1546_, v_snd_1547_, v___y_1536_);
lean_dec(v_fst_1546_);
if (lean_obj_tag(v___x_1548_) == 0)
{
lean_object* v_a_1549_; lean_object* v___x_1551_; 
v_a_1549_ = lean_ctor_get(v___x_1548_, 0);
lean_inc(v_a_1549_);
lean_dec_ref_known(v___x_1548_, 1);
if (v_isShared_1545_ == 0)
{
lean_ctor_set(v___x_1544_, 1, v_x_1535_);
lean_ctor_set(v___x_1544_, 0, v_a_1549_);
v___x_1551_ = v___x_1544_;
goto v_reusejp_1550_;
}
else
{
lean_object* v_reuseFailAlloc_1553_; 
v_reuseFailAlloc_1553_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1553_, 0, v_a_1549_);
lean_ctor_set(v_reuseFailAlloc_1553_, 1, v_x_1535_);
v___x_1551_ = v_reuseFailAlloc_1553_;
goto v_reusejp_1550_;
}
v_reusejp_1550_:
{
v_x_1534_ = v_tail_1542_;
v_x_1535_ = v___x_1551_;
goto _start;
}
}
else
{
lean_object* v_a_1554_; lean_object* v___x_1556_; uint8_t v_isShared_1557_; uint8_t v_isSharedCheck_1561_; 
lean_del_object(v___x_1544_);
lean_dec(v_tail_1542_);
lean_dec(v_x_1535_);
v_a_1554_ = lean_ctor_get(v___x_1548_, 0);
v_isSharedCheck_1561_ = !lean_is_exclusive(v___x_1548_);
if (v_isSharedCheck_1561_ == 0)
{
v___x_1556_ = v___x_1548_;
v_isShared_1557_ = v_isSharedCheck_1561_;
goto v_resetjp_1555_;
}
else
{
lean_inc(v_a_1554_);
lean_dec(v___x_1548_);
v___x_1556_ = lean_box(0);
v_isShared_1557_ = v_isSharedCheck_1561_;
goto v_resetjp_1555_;
}
v_resetjp_1555_:
{
lean_object* v___x_1559_; 
if (v_isShared_1557_ == 0)
{
v___x_1559_ = v___x_1556_;
goto v_reusejp_1558_;
}
else
{
lean_object* v_reuseFailAlloc_1560_; 
v_reuseFailAlloc_1560_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1560_, 0, v_a_1554_);
v___x_1559_ = v_reuseFailAlloc_1560_;
goto v_reusejp_1558_;
}
v_reusejp_1558_:
{
return v___x_1559_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_List_mapM_loop___at___00Zhc_Iops_HillisSteele_propagate___at___00Zhc_Iops_addHillisSteele___at___00Zhc_Iops_addHillisSteeleCircuit_spec__0_spec__5_spec__12___boxed(lean_object* v_x_1563_, lean_object* v_x_1564_, lean_object* v___y_1565_, lean_object* v___y_1566_){
_start:
{
lean_object* v_res_1567_; 
v_res_1567_ = lp_zhc__lean_List_mapM_loop___at___00Zhc_Iops_HillisSteele_propagate___at___00Zhc_Iops_addHillisSteele___at___00Zhc_Iops_addHillisSteeleCircuit_spec__0_spec__5_spec__12(v_x_1563_, v_x_1564_, v___y_1565_);
lean_dec(v___y_1565_);
return v_res_1567_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_propagate___at___00Zhc_Iops_addHillisSteele___at___00Zhc_Iops_addHillisSteeleCircuit_spec__0_spec__5(lean_object* v_sums_1568_, lean_object* v_carries_1569_, lean_object* v___y_1570_){
_start:
{
lean_object* v___x_1572_; 
v___x_1572_ = ((lean_object*)(lp_zhc__lean_Zhc_Iops_HillisSteele_extractPropGroupLut___closed__0));
if (lean_obj_tag(v_sums_1568_) == 0)
{
lean_object* v___x_1573_; 
lean_dec(v_carries_1569_);
v___x_1573_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1573_, 0, v_sums_1568_);
return v___x_1573_;
}
else
{
lean_object* v_head_1574_; lean_object* v_tail_1575_; lean_object* v___x_1577_; uint8_t v_isShared_1578_; uint8_t v_isSharedCheck_1599_; 
v_head_1574_ = lean_ctor_get(v_sums_1568_, 0);
v_tail_1575_ = lean_ctor_get(v_sums_1568_, 1);
v_isSharedCheck_1599_ = !lean_is_exclusive(v_sums_1568_);
if (v_isSharedCheck_1599_ == 0)
{
v___x_1577_ = v_sums_1568_;
v_isShared_1578_ = v_isSharedCheck_1599_;
goto v_resetjp_1576_;
}
else
{
lean_inc(v_tail_1575_);
lean_inc(v_head_1574_);
lean_dec(v_sums_1568_);
v___x_1577_ = lean_box(0);
v_isShared_1578_ = v_isSharedCheck_1599_;
goto v_resetjp_1576_;
}
v_resetjp_1576_:
{
lean_object* v___x_1579_; lean_object* v___x_1580_; 
v___x_1579_ = lp_zhc__lean_Zhc_Iops_carryMsgLut;
v___x_1580_ = lp_zhc__lean_Zhc_BlockAlgebra_Tracer_pbs2(v___x_1572_, v___x_1579_, v_head_1574_, v___y_1570_);
if (lean_obj_tag(v___x_1580_) == 0)
{
lean_object* v_a_1581_; lean_object* v_snd_1582_; lean_object* v___x_1583_; lean_object* v___x_1584_; lean_object* v___x_1585_; 
v_a_1581_ = lean_ctor_get(v___x_1580_, 0);
lean_inc(v_a_1581_);
lean_dec_ref_known(v___x_1580_, 1);
v_snd_1582_ = lean_ctor_get(v_a_1581_, 1);
lean_inc(v_snd_1582_);
lean_dec(v_a_1581_);
v___x_1583_ = l_List_zipWith___at___00List_zip_spec__0___redArg(v_tail_1575_, v_carries_1569_);
v___x_1584_ = lean_box(0);
v___x_1585_ = lp_zhc__lean_List_mapM_loop___at___00Zhc_Iops_HillisSteele_propagate___at___00Zhc_Iops_addHillisSteele___at___00Zhc_Iops_addHillisSteeleCircuit_spec__0_spec__5_spec__12(v___x_1583_, v___x_1584_, v___y_1570_);
if (lean_obj_tag(v___x_1585_) == 0)
{
lean_object* v_a_1586_; lean_object* v___x_1588_; 
v_a_1586_ = lean_ctor_get(v___x_1585_, 0);
lean_inc(v_a_1586_);
lean_dec_ref_known(v___x_1585_, 1);
if (v_isShared_1578_ == 0)
{
lean_ctor_set(v___x_1577_, 1, v_a_1586_);
lean_ctor_set(v___x_1577_, 0, v_snd_1582_);
v___x_1588_ = v___x_1577_;
goto v_reusejp_1587_;
}
else
{
lean_object* v_reuseFailAlloc_1590_; 
v_reuseFailAlloc_1590_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1590_, 0, v_snd_1582_);
lean_ctor_set(v_reuseFailAlloc_1590_, 1, v_a_1586_);
v___x_1588_ = v_reuseFailAlloc_1590_;
goto v_reusejp_1587_;
}
v_reusejp_1587_:
{
lean_object* v___x_1589_; 
v___x_1589_ = lp_zhc__lean_List_mapM_loop___at___00Zhc_Iops_HillisSteele_propagate___at___00Zhc_Iops_addHillisSteele___at___00Zhc_Iops_addHillisSteeleCircuit_spec__0_spec__5_spec__13(v___x_1588_, v___x_1584_, v___y_1570_);
return v___x_1589_;
}
}
else
{
lean_dec(v_snd_1582_);
lean_del_object(v___x_1577_);
return v___x_1585_;
}
}
else
{
lean_object* v_a_1591_; lean_object* v___x_1593_; uint8_t v_isShared_1594_; uint8_t v_isSharedCheck_1598_; 
lean_del_object(v___x_1577_);
lean_dec(v_tail_1575_);
lean_dec(v_carries_1569_);
v_a_1591_ = lean_ctor_get(v___x_1580_, 0);
v_isSharedCheck_1598_ = !lean_is_exclusive(v___x_1580_);
if (v_isSharedCheck_1598_ == 0)
{
v___x_1593_ = v___x_1580_;
v_isShared_1594_ = v_isSharedCheck_1598_;
goto v_resetjp_1592_;
}
else
{
lean_inc(v_a_1591_);
lean_dec(v___x_1580_);
v___x_1593_ = lean_box(0);
v_isShared_1594_ = v_isSharedCheck_1598_;
goto v_resetjp_1592_;
}
v_resetjp_1592_:
{
lean_object* v___x_1596_; 
if (v_isShared_1594_ == 0)
{
v___x_1596_ = v___x_1593_;
goto v_reusejp_1595_;
}
else
{
lean_object* v_reuseFailAlloc_1597_; 
v_reuseFailAlloc_1597_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1597_, 0, v_a_1591_);
v___x_1596_ = v_reuseFailAlloc_1597_;
goto v_reusejp_1595_;
}
v_reusejp_1595_:
{
return v___x_1596_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_propagate___at___00Zhc_Iops_addHillisSteele___at___00Zhc_Iops_addHillisSteeleCircuit_spec__0_spec__5___boxed(lean_object* v_sums_1600_, lean_object* v_carries_1601_, lean_object* v___y_1602_, lean_object* v___y_1603_){
_start:
{
lean_object* v_res_1604_; 
v_res_1604_ = lp_zhc__lean_Zhc_Iops_HillisSteele_propagate___at___00Zhc_Iops_addHillisSteele___at___00Zhc_Iops_addHillisSteeleCircuit_spec__0_spec__5(v_sums_1600_, v_carries_1601_, v___y_1602_);
lean_dec(v___y_1602_);
return v_res_1604_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_List_forIn_x27_loop___at___00Zhc_Iops_HillisSteele_joinBlocks___at___00Zhc_Iops_addHillisSteele___at___00Zhc_Iops_addHillisSteeleCircuit_spec__0_spec__6_spec__15___redArg(lean_object* v_as_x27_1605_, lean_object* v_b_1606_, lean_object* v___y_1607_){
_start:
{
if (lean_obj_tag(v_as_x27_1605_) == 0)
{
lean_object* v___x_1609_; 
v___x_1609_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1609_, 0, v_b_1606_);
return v___x_1609_;
}
else
{
lean_object* v_head_1610_; lean_object* v_tail_1611_; lean_object* v_fst_1612_; lean_object* v_snd_1613_; lean_object* v___x_1614_; 
v_head_1610_ = lean_ctor_get(v_as_x27_1605_, 0);
v_tail_1611_ = lean_ctor_get(v_as_x27_1605_, 1);
v_fst_1612_ = lean_ctor_get(v_head_1610_, 0);
v_snd_1613_ = lean_ctor_get(v_head_1610_, 1);
lean_inc(v_fst_1612_);
lean_inc(v_snd_1613_);
v___x_1614_ = lp_zhc__lean_Zhc_BlockAlgebra_Tracer_storeCtBlock___redArg(v_b_1606_, v_snd_1613_, v_fst_1612_, v___y_1607_);
if (lean_obj_tag(v___x_1614_) == 0)
{
lean_object* v_a_1615_; 
v_a_1615_ = lean_ctor_get(v___x_1614_, 0);
lean_inc(v_a_1615_);
lean_dec_ref_known(v___x_1614_, 1);
v_as_x27_1605_ = v_tail_1611_;
v_b_1606_ = v_a_1615_;
goto _start;
}
else
{
return v___x_1614_;
}
}
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_List_forIn_x27_loop___at___00Zhc_Iops_HillisSteele_joinBlocks___at___00Zhc_Iops_addHillisSteele___at___00Zhc_Iops_addHillisSteeleCircuit_spec__0_spec__6_spec__15___redArg___boxed(lean_object* v_as_x27_1617_, lean_object* v_b_1618_, lean_object* v___y_1619_, lean_object* v___y_1620_){
_start:
{
lean_object* v_res_1621_; 
v_res_1621_ = lp_zhc__lean_List_forIn_x27_loop___at___00Zhc_Iops_HillisSteele_joinBlocks___at___00Zhc_Iops_addHillisSteele___at___00Zhc_Iops_addHillisSteeleCircuit_spec__0_spec__6_spec__15___redArg(v_as_x27_1617_, v_b_1618_, v___y_1619_);
lean_dec(v___y_1619_);
lean_dec(v_as_x27_1617_);
return v_res_1621_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_joinBlocks___at___00Zhc_Iops_addHillisSteele___at___00Zhc_Iops_addHillisSteeleCircuit_spec__0_spec__6(lean_object* v_si_1622_, lean_object* v_blocks_1623_, lean_object* v___y_1624_){
_start:
{
lean_object* v___x_1626_; lean_object* v___x_1627_; 
v___x_1626_ = ((lean_object*)(lp_zhc__lean_Zhc_Iops_HillisSteele_extractPropGroupLut___closed__0));
v___x_1627_ = lp_zhc__lean_Zhc_BlockAlgebra_Tracer_declareInteger(v___x_1626_, v_si_1622_, v___y_1624_);
if (lean_obj_tag(v___x_1627_) == 0)
{
lean_object* v_a_1628_; lean_object* v___x_1629_; lean_object* v___x_1630_; lean_object* v___x_1631_; 
v_a_1628_ = lean_ctor_get(v___x_1627_, 0);
lean_inc(v_a_1628_);
lean_dec_ref_known(v___x_1627_, 1);
v___x_1629_ = l_List_finRange(v_si_1622_);
v___x_1630_ = l_List_zipWith___at___00List_zip_spec__0___redArg(v_blocks_1623_, v___x_1629_);
v___x_1631_ = lp_zhc__lean_List_forIn_x27_loop___at___00Zhc_Iops_HillisSteele_joinBlocks___at___00Zhc_Iops_addHillisSteele___at___00Zhc_Iops_addHillisSteeleCircuit_spec__0_spec__6_spec__15___redArg(v___x_1630_, v_a_1628_, v___y_1624_);
lean_dec(v___x_1630_);
return v___x_1631_;
}
else
{
lean_dec(v_blocks_1623_);
lean_dec(v_si_1622_);
return v___x_1627_;
}
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_joinBlocks___at___00Zhc_Iops_addHillisSteele___at___00Zhc_Iops_addHillisSteeleCircuit_spec__0_spec__6___boxed(lean_object* v_si_1632_, lean_object* v_blocks_1633_, lean_object* v___y_1634_, lean_object* v___y_1635_){
_start:
{
lean_object* v_res_1636_; 
v_res_1636_ = lp_zhc__lean_Zhc_Iops_HillisSteele_joinBlocks___at___00Zhc_Iops_addHillisSteele___at___00Zhc_Iops_addHillisSteeleCircuit_spec__0_spec__6(v_si_1632_, v_blocks_1633_, v___y_1634_);
lean_dec(v___y_1634_);
return v_res_1636_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_List_mapM_loop___at___00Zhc_Iops_HillisSteele_groupStates___at___00Zhc_Iops_addHillisSteele___at___00Zhc_Iops_addHillisSteeleCircuit_spec__0_spec__2_spec__5___lam__0(lean_object* v_a_1637_, lean_object* v_a_1638_, lean_object* v_fst_1639_, lean_object* v_b3_1640_, lean_object* v___y_1641_){
_start:
{
lean_object* v___x_1643_; lean_object* v___x_1644_; lean_object* v___x_1645_; lean_object* v___x_1646_; 
v___x_1643_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1643_, 0, v_a_1637_);
lean_ctor_set(v___x_1643_, 1, v_b3_1640_);
v___x_1644_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1644_, 0, v_a_1638_);
lean_ctor_set(v___x_1644_, 1, v___x_1643_);
v___x_1645_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1645_, 0, v_fst_1639_);
lean_ctor_set(v___x_1645_, 1, v___x_1644_);
v___x_1646_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1646_, 0, v___x_1645_);
return v___x_1646_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_List_mapM_loop___at___00Zhc_Iops_HillisSteele_groupStates___at___00Zhc_Iops_addHillisSteele___at___00Zhc_Iops_addHillisSteeleCircuit_spec__0_spec__2_spec__5___lam__0___boxed(lean_object* v_a_1647_, lean_object* v_a_1648_, lean_object* v_fst_1649_, lean_object* v_b3_1650_, lean_object* v___y_1651_, lean_object* v___y_1652_){
_start:
{
lean_object* v_res_1653_; 
v_res_1653_ = lp_zhc__lean_List_mapM_loop___at___00Zhc_Iops_HillisSteele_groupStates___at___00Zhc_Iops_addHillisSteele___at___00Zhc_Iops_addHillisSteeleCircuit_spec__0_spec__2_spec__5___lam__0(v_a_1647_, v_a_1648_, v_fst_1649_, v_b3_1650_, v___y_1651_);
lean_dec(v___y_1651_);
return v_res_1653_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_List_mapM_loop___at___00Zhc_Iops_HillisSteele_groupStates___at___00Zhc_Iops_addHillisSteele___at___00Zhc_Iops_addHillisSteeleCircuit_spec__0_spec__2_spec__5(lean_object* v_x_1654_, lean_object* v_x_1655_, lean_object* v___y_1656_){
_start:
{
lean_object* v___x_1658_; 
v___x_1658_ = ((lean_object*)(lp_zhc__lean_Zhc_Iops_HillisSteele_extractPropGroupLut___closed__0));
if (lean_obj_tag(v_x_1654_) == 0)
{
lean_object* v___x_1659_; lean_object* v___x_1660_; 
v___x_1659_ = l_List_reverse___redArg(v_x_1655_);
v___x_1660_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1660_, 0, v___x_1659_);
return v___x_1660_;
}
else
{
lean_object* v_head_1661_; lean_object* v_tail_1662_; lean_object* v___x_1664_; uint8_t v_isShared_1665_; uint8_t v_isSharedCheck_1758_; 
v_head_1661_ = lean_ctor_get(v_x_1654_, 0);
v_tail_1662_ = lean_ctor_get(v_x_1654_, 1);
v_isSharedCheck_1758_ = !lean_is_exclusive(v_x_1654_);
if (v_isSharedCheck_1758_ == 0)
{
v___x_1664_ = v_x_1654_;
v_isShared_1665_ = v_isSharedCheck_1758_;
goto v_resetjp_1663_;
}
else
{
lean_inc(v_tail_1662_);
lean_inc(v_head_1661_);
lean_dec(v_x_1654_);
v___x_1664_ = lean_box(0);
v_isShared_1665_ = v_isSharedCheck_1758_;
goto v_resetjp_1663_;
}
v_resetjp_1663_:
{
lean_object* v___y_1667_; lean_object* v_fst_1673_; lean_object* v_snd_1674_; lean_object* v_snd_1675_; lean_object* v_snd_1676_; lean_object* v_fst_1677_; lean_object* v_fst_1678_; lean_object* v_fst_1679_; lean_object* v_snd_1680_; lean_object* v___x_1681_; 
v_fst_1673_ = lean_ctor_get(v_head_1661_, 0);
lean_inc(v_fst_1673_);
v_snd_1674_ = lean_ctor_get(v_fst_1673_, 1);
lean_inc(v_snd_1674_);
v_snd_1675_ = lean_ctor_get(v_snd_1674_, 1);
lean_inc(v_snd_1675_);
v_snd_1676_ = lean_ctor_get(v_head_1661_, 1);
lean_inc(v_snd_1676_);
lean_dec(v_head_1661_);
v_fst_1677_ = lean_ctor_get(v_fst_1673_, 0);
lean_inc(v_fst_1677_);
lean_dec(v_fst_1673_);
v_fst_1678_ = lean_ctor_get(v_snd_1674_, 0);
lean_inc(v_fst_1678_);
lean_dec(v_snd_1674_);
v_fst_1679_ = lean_ctor_get(v_snd_1675_, 0);
lean_inc(v_fst_1679_);
v_snd_1680_ = lean_ctor_get(v_snd_1675_, 1);
lean_inc(v_snd_1680_);
lean_dec(v_snd_1675_);
v___x_1681_ = lp_zhc__lean_Zhc_BlockAlgebra_Tracer_addCt(v___x_1658_, v_fst_1677_, v_fst_1678_, v___y_1656_);
if (lean_obj_tag(v___x_1681_) == 0)
{
lean_object* v_a_1682_; lean_object* v___x_1683_; 
v_a_1682_ = lean_ctor_get(v___x_1681_, 0);
lean_inc(v_a_1682_);
lean_dec_ref_known(v___x_1681_, 1);
v___x_1683_ = lp_zhc__lean_Zhc_BlockAlgebra_Tracer_addCt(v___x_1658_, v_a_1682_, v_fst_1679_, v___y_1656_);
if (lean_obj_tag(v___x_1683_) == 0)
{
lean_object* v_a_1684_; lean_object* v___x_1685_; 
v_a_1684_ = lean_ctor_get(v___x_1683_, 0);
lean_inc(v_a_1684_);
lean_dec_ref_known(v___x_1683_, 1);
v___x_1685_ = lp_zhc__lean_Zhc_BlockAlgebra_Tracer_addCt(v___x_1658_, v_a_1684_, v_snd_1680_, v___y_1656_);
if (lean_obj_tag(v___x_1685_) == 0)
{
lean_object* v_a_1686_; lean_object* v___x_1687_; uint8_t v___x_1688_; 
v_a_1686_ = lean_ctor_get(v___x_1685_, 0);
lean_inc(v_a_1686_);
lean_dec_ref_known(v___x_1685_, 1);
v___x_1687_ = lean_unsigned_to_nat(0u);
v___x_1688_ = lean_nat_dec_eq(v_snd_1676_, v___x_1687_);
lean_dec(v_snd_1676_);
if (v___x_1688_ == 0)
{
lean_object* v___x_1689_; lean_object* v___x_1690_; 
v___x_1689_ = lp_zhc__lean_Zhc_Iops_HillisSteele_reduceCarryPadLut;
v___x_1690_ = lp_zhc__lean_Zhc_BlockAlgebra_Tracer_pbs(v___x_1658_, v___x_1689_, v_a_1686_, v___y_1656_);
if (lean_obj_tag(v___x_1690_) == 0)
{
lean_object* v_a_1691_; lean_object* v___x_1692_; lean_object* v___x_1693_; 
v_a_1691_ = lean_ctor_get(v___x_1690_, 0);
lean_inc(v_a_1691_);
lean_dec_ref_known(v___x_1690_, 1);
v___x_1692_ = lean_unsigned_to_nat(1u);
v___x_1693_ = lp_zhc__lean_Zhc_BlockAlgebra_Tracer_letPtBlock(v___x_1658_, v___x_1692_, v___y_1656_);
if (lean_obj_tag(v___x_1693_) == 0)
{
lean_object* v_a_1694_; lean_object* v___x_1695_; 
v_a_1694_ = lean_ctor_get(v___x_1693_, 0);
lean_inc(v_a_1694_);
lean_dec_ref_known(v___x_1693_, 1);
v___x_1695_ = lp_zhc__lean_Zhc_BlockAlgebra_Tracer_addPt(v___x_1658_, v_a_1691_, v_a_1694_, v___y_1656_);
lean_dec(v_a_1691_);
if (lean_obj_tag(v___x_1695_) == 0)
{
lean_object* v_a_1696_; lean_object* v___x_1697_; 
v_a_1696_ = lean_ctor_get(v___x_1695_, 0);
lean_inc(v_a_1696_);
lean_dec_ref_known(v___x_1695_, 1);
v___x_1697_ = lp_zhc__lean_List_mapM_loop___at___00Zhc_Iops_HillisSteele_groupStates___at___00Zhc_Iops_addHillisSteele___at___00Zhc_Iops_addHillisSteeleCircuit_spec__0_spec__2_spec__5___lam__0(v_a_1684_, v_a_1682_, v_fst_1677_, v_a_1696_, v___y_1656_);
v___y_1667_ = v___x_1697_;
goto v___jp_1666_;
}
else
{
lean_object* v_a_1698_; lean_object* v___x_1700_; uint8_t v_isShared_1701_; uint8_t v_isSharedCheck_1705_; 
lean_dec(v_a_1684_);
lean_dec(v_a_1682_);
lean_dec(v_fst_1677_);
lean_del_object(v___x_1664_);
lean_dec(v_tail_1662_);
lean_dec(v_x_1655_);
v_a_1698_ = lean_ctor_get(v___x_1695_, 0);
v_isSharedCheck_1705_ = !lean_is_exclusive(v___x_1695_);
if (v_isSharedCheck_1705_ == 0)
{
v___x_1700_ = v___x_1695_;
v_isShared_1701_ = v_isSharedCheck_1705_;
goto v_resetjp_1699_;
}
else
{
lean_inc(v_a_1698_);
lean_dec(v___x_1695_);
v___x_1700_ = lean_box(0);
v_isShared_1701_ = v_isSharedCheck_1705_;
goto v_resetjp_1699_;
}
v_resetjp_1699_:
{
lean_object* v___x_1703_; 
if (v_isShared_1701_ == 0)
{
v___x_1703_ = v___x_1700_;
goto v_reusejp_1702_;
}
else
{
lean_object* v_reuseFailAlloc_1704_; 
v_reuseFailAlloc_1704_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1704_, 0, v_a_1698_);
v___x_1703_ = v_reuseFailAlloc_1704_;
goto v_reusejp_1702_;
}
v_reusejp_1702_:
{
return v___x_1703_;
}
}
}
}
else
{
lean_object* v_a_1706_; lean_object* v___x_1708_; uint8_t v_isShared_1709_; uint8_t v_isSharedCheck_1713_; 
lean_dec(v_a_1691_);
lean_dec(v_a_1684_);
lean_dec(v_a_1682_);
lean_dec(v_fst_1677_);
lean_del_object(v___x_1664_);
lean_dec(v_tail_1662_);
lean_dec(v_x_1655_);
v_a_1706_ = lean_ctor_get(v___x_1693_, 0);
v_isSharedCheck_1713_ = !lean_is_exclusive(v___x_1693_);
if (v_isSharedCheck_1713_ == 0)
{
v___x_1708_ = v___x_1693_;
v_isShared_1709_ = v_isSharedCheck_1713_;
goto v_resetjp_1707_;
}
else
{
lean_inc(v_a_1706_);
lean_dec(v___x_1693_);
v___x_1708_ = lean_box(0);
v_isShared_1709_ = v_isSharedCheck_1713_;
goto v_resetjp_1707_;
}
v_resetjp_1707_:
{
lean_object* v___x_1711_; 
if (v_isShared_1709_ == 0)
{
v___x_1711_ = v___x_1708_;
goto v_reusejp_1710_;
}
else
{
lean_object* v_reuseFailAlloc_1712_; 
v_reuseFailAlloc_1712_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1712_, 0, v_a_1706_);
v___x_1711_ = v_reuseFailAlloc_1712_;
goto v_reusejp_1710_;
}
v_reusejp_1710_:
{
return v___x_1711_;
}
}
}
}
else
{
lean_object* v_a_1714_; lean_object* v___x_1716_; uint8_t v_isShared_1717_; uint8_t v_isSharedCheck_1721_; 
lean_dec(v_a_1684_);
lean_dec(v_a_1682_);
lean_dec(v_fst_1677_);
lean_del_object(v___x_1664_);
lean_dec(v_tail_1662_);
lean_dec(v_x_1655_);
v_a_1714_ = lean_ctor_get(v___x_1690_, 0);
v_isSharedCheck_1721_ = !lean_is_exclusive(v___x_1690_);
if (v_isSharedCheck_1721_ == 0)
{
v___x_1716_ = v___x_1690_;
v_isShared_1717_ = v_isSharedCheck_1721_;
goto v_resetjp_1715_;
}
else
{
lean_inc(v_a_1714_);
lean_dec(v___x_1690_);
v___x_1716_ = lean_box(0);
v_isShared_1717_ = v_isSharedCheck_1721_;
goto v_resetjp_1715_;
}
v_resetjp_1715_:
{
lean_object* v___x_1719_; 
if (v_isShared_1717_ == 0)
{
v___x_1719_ = v___x_1716_;
goto v_reusejp_1718_;
}
else
{
lean_object* v_reuseFailAlloc_1720_; 
v_reuseFailAlloc_1720_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1720_, 0, v_a_1714_);
v___x_1719_ = v_reuseFailAlloc_1720_;
goto v_reusejp_1718_;
}
v_reusejp_1718_:
{
return v___x_1719_;
}
}
}
}
else
{
lean_object* v___x_1722_; lean_object* v___x_1723_; 
v___x_1722_ = lean_obj_once(&lp_zhc__lean_Zhc_Iops_HillisSteele_groupStates___redArg___lam__5___closed__0, &lp_zhc__lean_Zhc_Iops_HillisSteele_groupStates___redArg___lam__5___closed__0_once, _init_lp_zhc__lean_Zhc_Iops_HillisSteele_groupStates___redArg___lam__5___closed__0);
v___x_1723_ = lp_zhc__lean_Zhc_BlockAlgebra_Tracer_pbs(v___x_1658_, v___x_1722_, v_a_1686_, v___y_1656_);
if (lean_obj_tag(v___x_1723_) == 0)
{
lean_object* v_a_1724_; lean_object* v___x_1725_; 
v_a_1724_ = lean_ctor_get(v___x_1723_, 0);
lean_inc(v_a_1724_);
lean_dec_ref_known(v___x_1723_, 1);
v___x_1725_ = lp_zhc__lean_List_mapM_loop___at___00Zhc_Iops_HillisSteele_groupStates___at___00Zhc_Iops_addHillisSteele___at___00Zhc_Iops_addHillisSteeleCircuit_spec__0_spec__2_spec__5___lam__0(v_a_1684_, v_a_1682_, v_fst_1677_, v_a_1724_, v___y_1656_);
v___y_1667_ = v___x_1725_;
goto v___jp_1666_;
}
else
{
lean_object* v_a_1726_; lean_object* v___x_1728_; uint8_t v_isShared_1729_; uint8_t v_isSharedCheck_1733_; 
lean_dec(v_a_1684_);
lean_dec(v_a_1682_);
lean_dec(v_fst_1677_);
lean_del_object(v___x_1664_);
lean_dec(v_tail_1662_);
lean_dec(v_x_1655_);
v_a_1726_ = lean_ctor_get(v___x_1723_, 0);
v_isSharedCheck_1733_ = !lean_is_exclusive(v___x_1723_);
if (v_isSharedCheck_1733_ == 0)
{
v___x_1728_ = v___x_1723_;
v_isShared_1729_ = v_isSharedCheck_1733_;
goto v_resetjp_1727_;
}
else
{
lean_inc(v_a_1726_);
lean_dec(v___x_1723_);
v___x_1728_ = lean_box(0);
v_isShared_1729_ = v_isSharedCheck_1733_;
goto v_resetjp_1727_;
}
v_resetjp_1727_:
{
lean_object* v___x_1731_; 
if (v_isShared_1729_ == 0)
{
v___x_1731_ = v___x_1728_;
goto v_reusejp_1730_;
}
else
{
lean_object* v_reuseFailAlloc_1732_; 
v_reuseFailAlloc_1732_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1732_, 0, v_a_1726_);
v___x_1731_ = v_reuseFailAlloc_1732_;
goto v_reusejp_1730_;
}
v_reusejp_1730_:
{
return v___x_1731_;
}
}
}
}
}
else
{
lean_object* v_a_1734_; lean_object* v___x_1736_; uint8_t v_isShared_1737_; uint8_t v_isSharedCheck_1741_; 
lean_dec(v_a_1684_);
lean_dec(v_a_1682_);
lean_dec(v_fst_1677_);
lean_dec(v_snd_1676_);
lean_del_object(v___x_1664_);
lean_dec(v_tail_1662_);
lean_dec(v_x_1655_);
v_a_1734_ = lean_ctor_get(v___x_1685_, 0);
v_isSharedCheck_1741_ = !lean_is_exclusive(v___x_1685_);
if (v_isSharedCheck_1741_ == 0)
{
v___x_1736_ = v___x_1685_;
v_isShared_1737_ = v_isSharedCheck_1741_;
goto v_resetjp_1735_;
}
else
{
lean_inc(v_a_1734_);
lean_dec(v___x_1685_);
v___x_1736_ = lean_box(0);
v_isShared_1737_ = v_isSharedCheck_1741_;
goto v_resetjp_1735_;
}
v_resetjp_1735_:
{
lean_object* v___x_1739_; 
if (v_isShared_1737_ == 0)
{
v___x_1739_ = v___x_1736_;
goto v_reusejp_1738_;
}
else
{
lean_object* v_reuseFailAlloc_1740_; 
v_reuseFailAlloc_1740_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1740_, 0, v_a_1734_);
v___x_1739_ = v_reuseFailAlloc_1740_;
goto v_reusejp_1738_;
}
v_reusejp_1738_:
{
return v___x_1739_;
}
}
}
}
else
{
lean_object* v_a_1742_; lean_object* v___x_1744_; uint8_t v_isShared_1745_; uint8_t v_isSharedCheck_1749_; 
lean_dec(v_a_1682_);
lean_dec(v_snd_1680_);
lean_dec(v_fst_1677_);
lean_dec(v_snd_1676_);
lean_del_object(v___x_1664_);
lean_dec(v_tail_1662_);
lean_dec(v_x_1655_);
v_a_1742_ = lean_ctor_get(v___x_1683_, 0);
v_isSharedCheck_1749_ = !lean_is_exclusive(v___x_1683_);
if (v_isSharedCheck_1749_ == 0)
{
v___x_1744_ = v___x_1683_;
v_isShared_1745_ = v_isSharedCheck_1749_;
goto v_resetjp_1743_;
}
else
{
lean_inc(v_a_1742_);
lean_dec(v___x_1683_);
v___x_1744_ = lean_box(0);
v_isShared_1745_ = v_isSharedCheck_1749_;
goto v_resetjp_1743_;
}
v_resetjp_1743_:
{
lean_object* v___x_1747_; 
if (v_isShared_1745_ == 0)
{
v___x_1747_ = v___x_1744_;
goto v_reusejp_1746_;
}
else
{
lean_object* v_reuseFailAlloc_1748_; 
v_reuseFailAlloc_1748_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1748_, 0, v_a_1742_);
v___x_1747_ = v_reuseFailAlloc_1748_;
goto v_reusejp_1746_;
}
v_reusejp_1746_:
{
return v___x_1747_;
}
}
}
}
else
{
lean_object* v_a_1750_; lean_object* v___x_1752_; uint8_t v_isShared_1753_; uint8_t v_isSharedCheck_1757_; 
lean_dec(v_snd_1680_);
lean_dec(v_fst_1679_);
lean_dec(v_fst_1677_);
lean_dec(v_snd_1676_);
lean_del_object(v___x_1664_);
lean_dec(v_tail_1662_);
lean_dec(v_x_1655_);
v_a_1750_ = lean_ctor_get(v___x_1681_, 0);
v_isSharedCheck_1757_ = !lean_is_exclusive(v___x_1681_);
if (v_isSharedCheck_1757_ == 0)
{
v___x_1752_ = v___x_1681_;
v_isShared_1753_ = v_isSharedCheck_1757_;
goto v_resetjp_1751_;
}
else
{
lean_inc(v_a_1750_);
lean_dec(v___x_1681_);
v___x_1752_ = lean_box(0);
v_isShared_1753_ = v_isSharedCheck_1757_;
goto v_resetjp_1751_;
}
v_resetjp_1751_:
{
lean_object* v___x_1755_; 
if (v_isShared_1753_ == 0)
{
v___x_1755_ = v___x_1752_;
goto v_reusejp_1754_;
}
else
{
lean_object* v_reuseFailAlloc_1756_; 
v_reuseFailAlloc_1756_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1756_, 0, v_a_1750_);
v___x_1755_ = v_reuseFailAlloc_1756_;
goto v_reusejp_1754_;
}
v_reusejp_1754_:
{
return v___x_1755_;
}
}
}
v___jp_1666_:
{
lean_object* v_a_1668_; lean_object* v___x_1670_; 
v_a_1668_ = lean_ctor_get(v___y_1667_, 0);
lean_inc(v_a_1668_);
lean_dec_ref(v___y_1667_);
if (v_isShared_1665_ == 0)
{
lean_ctor_set(v___x_1664_, 1, v_x_1655_);
lean_ctor_set(v___x_1664_, 0, v_a_1668_);
v___x_1670_ = v___x_1664_;
goto v_reusejp_1669_;
}
else
{
lean_object* v_reuseFailAlloc_1672_; 
v_reuseFailAlloc_1672_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1672_, 0, v_a_1668_);
lean_ctor_set(v_reuseFailAlloc_1672_, 1, v_x_1655_);
v___x_1670_ = v_reuseFailAlloc_1672_;
goto v_reusejp_1669_;
}
v_reusejp_1669_:
{
v_x_1654_ = v_tail_1662_;
v_x_1655_ = v___x_1670_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_List_mapM_loop___at___00Zhc_Iops_HillisSteele_groupStates___at___00Zhc_Iops_addHillisSteele___at___00Zhc_Iops_addHillisSteeleCircuit_spec__0_spec__2_spec__5___boxed(lean_object* v_x_1759_, lean_object* v_x_1760_, lean_object* v___y_1761_, lean_object* v___y_1762_){
_start:
{
lean_object* v_res_1763_; 
v_res_1763_ = lp_zhc__lean_List_mapM_loop___at___00Zhc_Iops_HillisSteele_groupStates___at___00Zhc_Iops_addHillisSteele___at___00Zhc_Iops_addHillisSteeleCircuit_spec__0_spec__2_spec__5(v_x_1759_, v_x_1760_, v___y_1761_);
lean_dec(v___y_1761_);
return v_res_1763_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_groupStates___at___00Zhc_Iops_addHillisSteele___at___00Zhc_Iops_addHillisSteeleCircuit_spec__0_spec__2(lean_object* v_states_1764_, lean_object* v___y_1765_){
_start:
{
lean_object* v___x_1767_; lean_object* v___x_1768_; lean_object* v___x_1769_; lean_object* v___x_1770_; lean_object* v___x_1771_; 
v___x_1767_ = lp_zhc__lean_Zhc_Iops_HillisSteele_chunk4___redArg(v_states_1764_);
v___x_1768_ = lean_unsigned_to_nat(0u);
v___x_1769_ = l_List_zipIdxTR___redArg(v___x_1767_, v___x_1768_);
v___x_1770_ = lean_box(0);
v___x_1771_ = lp_zhc__lean_List_mapM_loop___at___00Zhc_Iops_HillisSteele_groupStates___at___00Zhc_Iops_addHillisSteele___at___00Zhc_Iops_addHillisSteeleCircuit_spec__0_spec__2_spec__5(v___x_1769_, v___x_1770_, v___y_1765_);
if (lean_obj_tag(v___x_1771_) == 0)
{
lean_object* v_a_1772_; lean_object* v___x_1774_; uint8_t v_isShared_1775_; uint8_t v_isSharedCheck_1780_; 
v_a_1772_ = lean_ctor_get(v___x_1771_, 0);
v_isSharedCheck_1780_ = !lean_is_exclusive(v___x_1771_);
if (v_isSharedCheck_1780_ == 0)
{
v___x_1774_ = v___x_1771_;
v_isShared_1775_ = v_isSharedCheck_1780_;
goto v_resetjp_1773_;
}
else
{
lean_inc(v_a_1772_);
lean_dec(v___x_1771_);
v___x_1774_ = lean_box(0);
v_isShared_1775_ = v_isSharedCheck_1780_;
goto v_resetjp_1773_;
}
v_resetjp_1773_:
{
lean_object* v___x_1776_; lean_object* v___x_1778_; 
v___x_1776_ = lp_zhc__lean_Zhc_Iops_HillisSteele_unchunk4___redArg(v_a_1772_);
if (v_isShared_1775_ == 0)
{
lean_ctor_set(v___x_1774_, 0, v___x_1776_);
v___x_1778_ = v___x_1774_;
goto v_reusejp_1777_;
}
else
{
lean_object* v_reuseFailAlloc_1779_; 
v_reuseFailAlloc_1779_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1779_, 0, v___x_1776_);
v___x_1778_ = v_reuseFailAlloc_1779_;
goto v_reusejp_1777_;
}
v_reusejp_1777_:
{
return v___x_1778_;
}
}
}
else
{
lean_object* v_a_1781_; lean_object* v___x_1783_; uint8_t v_isShared_1784_; uint8_t v_isSharedCheck_1788_; 
v_a_1781_ = lean_ctor_get(v___x_1771_, 0);
v_isSharedCheck_1788_ = !lean_is_exclusive(v___x_1771_);
if (v_isSharedCheck_1788_ == 0)
{
v___x_1783_ = v___x_1771_;
v_isShared_1784_ = v_isSharedCheck_1788_;
goto v_resetjp_1782_;
}
else
{
lean_inc(v_a_1781_);
lean_dec(v___x_1771_);
v___x_1783_ = lean_box(0);
v_isShared_1784_ = v_isSharedCheck_1788_;
goto v_resetjp_1782_;
}
v_resetjp_1782_:
{
lean_object* v___x_1786_; 
if (v_isShared_1784_ == 0)
{
v___x_1786_ = v___x_1783_;
goto v_reusejp_1785_;
}
else
{
lean_object* v_reuseFailAlloc_1787_; 
v_reuseFailAlloc_1787_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1787_, 0, v_a_1781_);
v___x_1786_ = v_reuseFailAlloc_1787_;
goto v_reusejp_1785_;
}
v_reusejp_1785_:
{
return v___x_1786_;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_groupStates___at___00Zhc_Iops_addHillisSteele___at___00Zhc_Iops_addHillisSteeleCircuit_spec__0_spec__2___boxed(lean_object* v_states_1789_, lean_object* v___y_1790_, lean_object* v___y_1791_){
_start:
{
lean_object* v_res_1792_; 
v_res_1792_ = lp_zhc__lean_Zhc_Iops_HillisSteele_groupStates___at___00Zhc_Iops_addHillisSteele___at___00Zhc_Iops_addHillisSteeleCircuit_spec__0_spec__2(v_states_1789_, v___y_1790_);
lean_dec(v___y_1790_);
return v_res_1792_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_List_mapM_loop___at___00Zhc_Iops_HillisSteele_blockStates___at___00Zhc_Iops_addHillisSteele___at___00Zhc_Iops_addHillisSteeleCircuit_spec__0_spec__1_spec__3(lean_object* v_x_1793_, lean_object* v_x_1794_, lean_object* v___y_1795_){
_start:
{
lean_object* v___x_1797_; 
v___x_1797_ = ((lean_object*)(lp_zhc__lean_Zhc_Iops_HillisSteele_extractPropGroupLut___closed__0));
if (lean_obj_tag(v_x_1793_) == 0)
{
lean_object* v___x_1798_; lean_object* v___x_1799_; 
v___x_1798_ = l_List_reverse___redArg(v_x_1794_);
v___x_1799_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1799_, 0, v___x_1798_);
return v___x_1799_;
}
else
{
lean_object* v_head_1800_; lean_object* v_tail_1801_; lean_object* v___x_1803_; uint8_t v_isShared_1804_; uint8_t v_isSharedCheck_1848_; 
v_head_1800_ = lean_ctor_get(v_x_1793_, 0);
v_tail_1801_ = lean_ctor_get(v_x_1793_, 1);
v_isSharedCheck_1848_ = !lean_is_exclusive(v_x_1793_);
if (v_isSharedCheck_1848_ == 0)
{
v___x_1803_ = v_x_1793_;
v_isShared_1804_ = v_isSharedCheck_1848_;
goto v_resetjp_1802_;
}
else
{
lean_inc(v_tail_1801_);
lean_inc(v_head_1800_);
lean_dec(v_x_1793_);
v___x_1803_ = lean_box(0);
v_isShared_1804_ = v_isSharedCheck_1848_;
goto v_resetjp_1802_;
}
v_resetjp_1802_:
{
lean_object* v_a_1806_; lean_object* v___y_1812_; lean_object* v_fst_1822_; lean_object* v_snd_1823_; lean_object* v___x_1824_; uint8_t v___x_1825_; 
v_fst_1822_ = lean_ctor_get(v_head_1800_, 0);
lean_inc(v_fst_1822_);
v_snd_1823_ = lean_ctor_get(v_head_1800_, 1);
lean_inc(v_snd_1823_);
lean_dec(v_head_1800_);
v___x_1824_ = lean_unsigned_to_nat(0u);
v___x_1825_ = lean_nat_dec_eq(v_snd_1823_, v___x_1824_);
if (v___x_1825_ == 0)
{
lean_object* v___x_1826_; uint8_t v___x_1827_; 
v___x_1826_ = lean_unsigned_to_nat(4u);
v___x_1827_ = lean_nat_dec_lt(v_snd_1823_, v___x_1826_);
if (v___x_1827_ == 0)
{
lean_object* v___x_1828_; lean_object* v___x_1829_; lean_object* v___x_1830_; 
v___x_1828_ = lean_nat_mod(v_snd_1823_, v___x_1826_);
lean_dec(v_snd_1823_);
v___x_1829_ = lp_zhc__lean_Zhc_Iops_HillisSteele_extractPropGroupLut(v___x_1828_);
v___x_1830_ = lp_zhc__lean_Zhc_BlockAlgebra_Tracer_pbs(v___x_1797_, v___x_1829_, v_fst_1822_, v___y_1795_);
v___y_1812_ = v___x_1830_;
goto v___jp_1811_;
}
else
{
lean_object* v___x_1831_; lean_object* v___x_1832_; lean_object* v___x_1833_; lean_object* v___x_1834_; lean_object* v___x_1835_; 
v___x_1831_ = lean_unsigned_to_nat(1u);
v___x_1832_ = lean_nat_sub(v_snd_1823_, v___x_1831_);
lean_dec(v_snd_1823_);
v___x_1833_ = lean_nat_mod(v___x_1832_, v___x_1826_);
lean_dec(v___x_1832_);
v___x_1834_ = lp_zhc__lean_Zhc_Iops_HillisSteele_extractPropGroupLut(v___x_1833_);
v___x_1835_ = lp_zhc__lean_Zhc_BlockAlgebra_Tracer_pbs(v___x_1797_, v___x_1834_, v_fst_1822_, v___y_1795_);
v___y_1812_ = v___x_1835_;
goto v___jp_1811_;
}
}
else
{
lean_object* v___x_1836_; lean_object* v___x_1837_; 
lean_dec(v_snd_1823_);
v___x_1836_ = lp_zhc__lean_Zhc_Iops_carryMsgLut;
v___x_1837_ = lp_zhc__lean_Zhc_BlockAlgebra_Tracer_pbs2(v___x_1797_, v___x_1836_, v_fst_1822_, v___y_1795_);
if (lean_obj_tag(v___x_1837_) == 0)
{
lean_object* v_a_1838_; lean_object* v_fst_1839_; 
v_a_1838_ = lean_ctor_get(v___x_1837_, 0);
lean_inc(v_a_1838_);
lean_dec_ref_known(v___x_1837_, 1);
v_fst_1839_ = lean_ctor_get(v_a_1838_, 0);
lean_inc(v_fst_1839_);
lean_dec(v_a_1838_);
v_a_1806_ = v_fst_1839_;
goto v___jp_1805_;
}
else
{
lean_object* v_a_1840_; lean_object* v___x_1842_; uint8_t v_isShared_1843_; uint8_t v_isSharedCheck_1847_; 
lean_del_object(v___x_1803_);
lean_dec(v_tail_1801_);
lean_dec(v_x_1794_);
v_a_1840_ = lean_ctor_get(v___x_1837_, 0);
v_isSharedCheck_1847_ = !lean_is_exclusive(v___x_1837_);
if (v_isSharedCheck_1847_ == 0)
{
v___x_1842_ = v___x_1837_;
v_isShared_1843_ = v_isSharedCheck_1847_;
goto v_resetjp_1841_;
}
else
{
lean_inc(v_a_1840_);
lean_dec(v___x_1837_);
v___x_1842_ = lean_box(0);
v_isShared_1843_ = v_isSharedCheck_1847_;
goto v_resetjp_1841_;
}
v_resetjp_1841_:
{
lean_object* v___x_1845_; 
if (v_isShared_1843_ == 0)
{
v___x_1845_ = v___x_1842_;
goto v_reusejp_1844_;
}
else
{
lean_object* v_reuseFailAlloc_1846_; 
v_reuseFailAlloc_1846_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1846_, 0, v_a_1840_);
v___x_1845_ = v_reuseFailAlloc_1846_;
goto v_reusejp_1844_;
}
v_reusejp_1844_:
{
return v___x_1845_;
}
}
}
}
v___jp_1805_:
{
lean_object* v___x_1808_; 
if (v_isShared_1804_ == 0)
{
lean_ctor_set(v___x_1803_, 1, v_x_1794_);
lean_ctor_set(v___x_1803_, 0, v_a_1806_);
v___x_1808_ = v___x_1803_;
goto v_reusejp_1807_;
}
else
{
lean_object* v_reuseFailAlloc_1810_; 
v_reuseFailAlloc_1810_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1810_, 0, v_a_1806_);
lean_ctor_set(v_reuseFailAlloc_1810_, 1, v_x_1794_);
v___x_1808_ = v_reuseFailAlloc_1810_;
goto v_reusejp_1807_;
}
v_reusejp_1807_:
{
v_x_1793_ = v_tail_1801_;
v_x_1794_ = v___x_1808_;
goto _start;
}
}
v___jp_1811_:
{
if (lean_obj_tag(v___y_1812_) == 0)
{
lean_object* v_a_1813_; 
v_a_1813_ = lean_ctor_get(v___y_1812_, 0);
lean_inc(v_a_1813_);
lean_dec_ref_known(v___y_1812_, 1);
v_a_1806_ = v_a_1813_;
goto v___jp_1805_;
}
else
{
lean_object* v_a_1814_; lean_object* v___x_1816_; uint8_t v_isShared_1817_; uint8_t v_isSharedCheck_1821_; 
lean_del_object(v___x_1803_);
lean_dec(v_tail_1801_);
lean_dec(v_x_1794_);
v_a_1814_ = lean_ctor_get(v___y_1812_, 0);
v_isSharedCheck_1821_ = !lean_is_exclusive(v___y_1812_);
if (v_isSharedCheck_1821_ == 0)
{
v___x_1816_ = v___y_1812_;
v_isShared_1817_ = v_isSharedCheck_1821_;
goto v_resetjp_1815_;
}
else
{
lean_inc(v_a_1814_);
lean_dec(v___y_1812_);
v___x_1816_ = lean_box(0);
v_isShared_1817_ = v_isSharedCheck_1821_;
goto v_resetjp_1815_;
}
v_resetjp_1815_:
{
lean_object* v___x_1819_; 
if (v_isShared_1817_ == 0)
{
v___x_1819_ = v___x_1816_;
goto v_reusejp_1818_;
}
else
{
lean_object* v_reuseFailAlloc_1820_; 
v_reuseFailAlloc_1820_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1820_, 0, v_a_1814_);
v___x_1819_ = v_reuseFailAlloc_1820_;
goto v_reusejp_1818_;
}
v_reusejp_1818_:
{
return v___x_1819_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_List_mapM_loop___at___00Zhc_Iops_HillisSteele_blockStates___at___00Zhc_Iops_addHillisSteele___at___00Zhc_Iops_addHillisSteeleCircuit_spec__0_spec__1_spec__3___boxed(lean_object* v_x_1849_, lean_object* v_x_1850_, lean_object* v___y_1851_, lean_object* v___y_1852_){
_start:
{
lean_object* v_res_1853_; 
v_res_1853_ = lp_zhc__lean_List_mapM_loop___at___00Zhc_Iops_HillisSteele_blockStates___at___00Zhc_Iops_addHillisSteele___at___00Zhc_Iops_addHillisSteeleCircuit_spec__0_spec__1_spec__3(v_x_1849_, v_x_1850_, v___y_1851_);
lean_dec(v___y_1851_);
return v_res_1853_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_blockStates___at___00Zhc_Iops_addHillisSteele___at___00Zhc_Iops_addHillisSteeleCircuit_spec__0_spec__1(lean_object* v_sums_1854_, lean_object* v___y_1855_){
_start:
{
lean_object* v___x_1857_; lean_object* v___x_1858_; lean_object* v___x_1859_; lean_object* v___x_1860_; 
v___x_1857_ = lean_unsigned_to_nat(0u);
v___x_1858_ = l_List_zipIdxTR___redArg(v_sums_1854_, v___x_1857_);
v___x_1859_ = lean_box(0);
v___x_1860_ = lp_zhc__lean_List_mapM_loop___at___00Zhc_Iops_HillisSteele_blockStates___at___00Zhc_Iops_addHillisSteele___at___00Zhc_Iops_addHillisSteeleCircuit_spec__0_spec__1_spec__3(v___x_1858_, v___x_1859_, v___y_1855_);
return v___x_1860_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_blockStates___at___00Zhc_Iops_addHillisSteele___at___00Zhc_Iops_addHillisSteeleCircuit_spec__0_spec__1___boxed(lean_object* v_sums_1861_, lean_object* v___y_1862_, lean_object* v___y_1863_){
_start:
{
lean_object* v_res_1864_; 
v_res_1864_ = lp_zhc__lean_Zhc_Iops_HillisSteele_blockStates___at___00Zhc_Iops_addHillisSteele___at___00Zhc_Iops_addHillisSteeleCircuit_spec__0_spec__1(v_sums_1861_, v___y_1862_);
lean_dec(v___y_1862_);
return v_res_1864_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_List_mapM_loop___at___00Zhc_Iops_HillisSteele_finalResolution___at___00Zhc_Iops_addHillisSteele___at___00Zhc_Iops_addHillisSteeleCircuit_spec__0_spec__4_spec__10(lean_object* v_x_1865_, lean_object* v_x_1866_, lean_object* v___y_1867_){
_start:
{
lean_object* v___x_1869_; 
v___x_1869_ = ((lean_object*)(lp_zhc__lean_Zhc_Iops_HillisSteele_extractPropGroupLut___closed__0));
if (lean_obj_tag(v_x_1865_) == 0)
{
lean_object* v___x_1870_; lean_object* v___x_1871_; 
v___x_1870_ = l_List_reverse___redArg(v_x_1866_);
v___x_1871_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1871_, 0, v___x_1870_);
return v___x_1871_;
}
else
{
lean_object* v_head_1872_; lean_object* v_tail_1873_; lean_object* v___x_1875_; uint8_t v_isShared_1876_; uint8_t v_isSharedCheck_2030_; 
v_head_1872_ = lean_ctor_get(v_x_1865_, 0);
v_tail_1873_ = lean_ctor_get(v_x_1865_, 1);
v_isSharedCheck_2030_ = !lean_is_exclusive(v_x_1865_);
if (v_isSharedCheck_2030_ == 0)
{
v___x_1875_ = v_x_1865_;
v_isShared_1876_ = v_isSharedCheck_2030_;
goto v_resetjp_1874_;
}
else
{
lean_inc(v_tail_1873_);
lean_inc(v_head_1872_);
lean_dec(v_x_1865_);
v___x_1875_ = lean_box(0);
v_isShared_1876_ = v_isSharedCheck_2030_;
goto v_resetjp_1874_;
}
v_resetjp_1874_:
{
lean_object* v_a_1878_; lean_object* v_fst_1883_; lean_object* v_fst_1884_; lean_object* v_snd_1885_; lean_object* v_snd_1886_; lean_object* v_snd_1887_; 
v_fst_1883_ = lean_ctor_get(v_head_1872_, 0);
lean_inc(v_fst_1883_);
v_fst_1884_ = lean_ctor_get(v_fst_1883_, 0);
lean_inc(v_fst_1884_);
v_snd_1885_ = lean_ctor_get(v_fst_1884_, 1);
lean_inc(v_snd_1885_);
v_snd_1886_ = lean_ctor_get(v_snd_1885_, 1);
lean_inc(v_snd_1886_);
v_snd_1887_ = lean_ctor_get(v_head_1872_, 1);
lean_inc(v_snd_1887_);
lean_dec(v_head_1872_);
if (lean_obj_tag(v_snd_1887_) == 0)
{
lean_object* v_snd_1888_; lean_object* v_fst_1889_; lean_object* v___x_1891_; uint8_t v_isShared_1892_; uint8_t v_isSharedCheck_1936_; 
v_snd_1888_ = lean_ctor_get(v_fst_1883_, 1);
lean_inc(v_snd_1888_);
lean_dec(v_fst_1883_);
v_fst_1889_ = lean_ctor_get(v_fst_1884_, 0);
v_isSharedCheck_1936_ = !lean_is_exclusive(v_fst_1884_);
if (v_isSharedCheck_1936_ == 0)
{
lean_object* v_unused_1937_; 
v_unused_1937_ = lean_ctor_get(v_fst_1884_, 1);
lean_dec(v_unused_1937_);
v___x_1891_ = v_fst_1884_;
v_isShared_1892_ = v_isSharedCheck_1936_;
goto v_resetjp_1890_;
}
else
{
lean_inc(v_fst_1889_);
lean_dec(v_fst_1884_);
v___x_1891_ = lean_box(0);
v_isShared_1892_ = v_isSharedCheck_1936_;
goto v_resetjp_1890_;
}
v_resetjp_1890_:
{
lean_object* v_fst_1893_; lean_object* v___x_1895_; uint8_t v_isShared_1896_; uint8_t v_isSharedCheck_1934_; 
v_fst_1893_ = lean_ctor_get(v_snd_1885_, 0);
v_isSharedCheck_1934_ = !lean_is_exclusive(v_snd_1885_);
if (v_isSharedCheck_1934_ == 0)
{
lean_object* v_unused_1935_; 
v_unused_1935_ = lean_ctor_get(v_snd_1885_, 1);
lean_dec(v_unused_1935_);
v___x_1895_ = v_snd_1885_;
v_isShared_1896_ = v_isSharedCheck_1934_;
goto v_resetjp_1894_;
}
else
{
lean_inc(v_fst_1893_);
lean_dec(v_snd_1885_);
v___x_1895_ = lean_box(0);
v_isShared_1896_ = v_isSharedCheck_1934_;
goto v_resetjp_1894_;
}
v_resetjp_1894_:
{
lean_object* v_fst_1897_; lean_object* v___x_1899_; uint8_t v_isShared_1900_; uint8_t v_isSharedCheck_1932_; 
v_fst_1897_ = lean_ctor_get(v_snd_1886_, 0);
v_isSharedCheck_1932_ = !lean_is_exclusive(v_snd_1886_);
if (v_isSharedCheck_1932_ == 0)
{
lean_object* v_unused_1933_; 
v_unused_1933_ = lean_ctor_get(v_snd_1886_, 1);
lean_dec(v_unused_1933_);
v___x_1899_ = v_snd_1886_;
v_isShared_1900_ = v_isSharedCheck_1932_;
goto v_resetjp_1898_;
}
else
{
lean_inc(v_fst_1897_);
lean_dec(v_snd_1886_);
v___x_1899_ = lean_box(0);
v_isShared_1900_ = v_isSharedCheck_1932_;
goto v_resetjp_1898_;
}
v_resetjp_1898_:
{
lean_object* v___x_1901_; lean_object* v___x_1902_; 
v___x_1901_ = lean_obj_once(&lp_zhc__lean_Zhc_Iops_HillisSteele_finalResolution___redArg___lam__8___closed__0, &lp_zhc__lean_Zhc_Iops_HillisSteele_finalResolution___redArg___lam__8___closed__0_once, _init_lp_zhc__lean_Zhc_Iops_HillisSteele_finalResolution___redArg___lam__8___closed__0);
v___x_1902_ = lp_zhc__lean_Zhc_BlockAlgebra_Tracer_pbs(v___x_1869_, v___x_1901_, v_fst_1893_, v___y_1867_);
if (lean_obj_tag(v___x_1902_) == 0)
{
lean_object* v_a_1903_; lean_object* v___x_1904_; lean_object* v___x_1905_; 
v_a_1903_ = lean_ctor_get(v___x_1902_, 0);
lean_inc(v_a_1903_);
lean_dec_ref_known(v___x_1902_, 1);
v___x_1904_ = lean_obj_once(&lp_zhc__lean_Zhc_Iops_HillisSteele_finalResolution___redArg___lam__2___closed__0, &lp_zhc__lean_Zhc_Iops_HillisSteele_finalResolution___redArg___lam__2___closed__0_once, _init_lp_zhc__lean_Zhc_Iops_HillisSteele_finalResolution___redArg___lam__2___closed__0);
v___x_1905_ = lp_zhc__lean_Zhc_BlockAlgebra_Tracer_pbs(v___x_1869_, v___x_1904_, v_fst_1897_, v___y_1867_);
if (lean_obj_tag(v___x_1905_) == 0)
{
lean_object* v_a_1906_; lean_object* v___x_1908_; 
v_a_1906_ = lean_ctor_get(v___x_1905_, 0);
lean_inc(v_a_1906_);
lean_dec_ref_known(v___x_1905_, 1);
if (v_isShared_1900_ == 0)
{
lean_ctor_set(v___x_1899_, 1, v_snd_1888_);
lean_ctor_set(v___x_1899_, 0, v_a_1906_);
v___x_1908_ = v___x_1899_;
goto v_reusejp_1907_;
}
else
{
lean_object* v_reuseFailAlloc_1915_; 
v_reuseFailAlloc_1915_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1915_, 0, v_a_1906_);
lean_ctor_set(v_reuseFailAlloc_1915_, 1, v_snd_1888_);
v___x_1908_ = v_reuseFailAlloc_1915_;
goto v_reusejp_1907_;
}
v_reusejp_1907_:
{
lean_object* v___x_1910_; 
if (v_isShared_1896_ == 0)
{
lean_ctor_set(v___x_1895_, 1, v___x_1908_);
lean_ctor_set(v___x_1895_, 0, v_a_1903_);
v___x_1910_ = v___x_1895_;
goto v_reusejp_1909_;
}
else
{
lean_object* v_reuseFailAlloc_1914_; 
v_reuseFailAlloc_1914_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1914_, 0, v_a_1903_);
lean_ctor_set(v_reuseFailAlloc_1914_, 1, v___x_1908_);
v___x_1910_ = v_reuseFailAlloc_1914_;
goto v_reusejp_1909_;
}
v_reusejp_1909_:
{
lean_object* v___x_1912_; 
if (v_isShared_1892_ == 0)
{
lean_ctor_set(v___x_1891_, 1, v___x_1910_);
v___x_1912_ = v___x_1891_;
goto v_reusejp_1911_;
}
else
{
lean_object* v_reuseFailAlloc_1913_; 
v_reuseFailAlloc_1913_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1913_, 0, v_fst_1889_);
lean_ctor_set(v_reuseFailAlloc_1913_, 1, v___x_1910_);
v___x_1912_ = v_reuseFailAlloc_1913_;
goto v_reusejp_1911_;
}
v_reusejp_1911_:
{
v_a_1878_ = v___x_1912_;
goto v___jp_1877_;
}
}
}
}
else
{
lean_object* v_a_1916_; lean_object* v___x_1918_; uint8_t v_isShared_1919_; uint8_t v_isSharedCheck_1923_; 
lean_dec(v_a_1903_);
lean_del_object(v___x_1899_);
lean_del_object(v___x_1895_);
lean_del_object(v___x_1891_);
lean_dec(v_fst_1889_);
lean_dec(v_snd_1888_);
lean_del_object(v___x_1875_);
lean_dec(v_tail_1873_);
lean_dec(v_x_1866_);
v_a_1916_ = lean_ctor_get(v___x_1905_, 0);
v_isSharedCheck_1923_ = !lean_is_exclusive(v___x_1905_);
if (v_isSharedCheck_1923_ == 0)
{
v___x_1918_ = v___x_1905_;
v_isShared_1919_ = v_isSharedCheck_1923_;
goto v_resetjp_1917_;
}
else
{
lean_inc(v_a_1916_);
lean_dec(v___x_1905_);
v___x_1918_ = lean_box(0);
v_isShared_1919_ = v_isSharedCheck_1923_;
goto v_resetjp_1917_;
}
v_resetjp_1917_:
{
lean_object* v___x_1921_; 
if (v_isShared_1919_ == 0)
{
v___x_1921_ = v___x_1918_;
goto v_reusejp_1920_;
}
else
{
lean_object* v_reuseFailAlloc_1922_; 
v_reuseFailAlloc_1922_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1922_, 0, v_a_1916_);
v___x_1921_ = v_reuseFailAlloc_1922_;
goto v_reusejp_1920_;
}
v_reusejp_1920_:
{
return v___x_1921_;
}
}
}
}
else
{
lean_object* v_a_1924_; lean_object* v___x_1926_; uint8_t v_isShared_1927_; uint8_t v_isSharedCheck_1931_; 
lean_del_object(v___x_1899_);
lean_dec(v_fst_1897_);
lean_del_object(v___x_1895_);
lean_del_object(v___x_1891_);
lean_dec(v_fst_1889_);
lean_dec(v_snd_1888_);
lean_del_object(v___x_1875_);
lean_dec(v_tail_1873_);
lean_dec(v_x_1866_);
v_a_1924_ = lean_ctor_get(v___x_1902_, 0);
v_isSharedCheck_1931_ = !lean_is_exclusive(v___x_1902_);
if (v_isSharedCheck_1931_ == 0)
{
v___x_1926_ = v___x_1902_;
v_isShared_1927_ = v_isSharedCheck_1931_;
goto v_resetjp_1925_;
}
else
{
lean_inc(v_a_1924_);
lean_dec(v___x_1902_);
v___x_1926_ = lean_box(0);
v_isShared_1927_ = v_isSharedCheck_1931_;
goto v_resetjp_1925_;
}
v_resetjp_1925_:
{
lean_object* v___x_1929_; 
if (v_isShared_1927_ == 0)
{
v___x_1929_ = v___x_1926_;
goto v_reusejp_1928_;
}
else
{
lean_object* v_reuseFailAlloc_1930_; 
v_reuseFailAlloc_1930_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1930_, 0, v_a_1924_);
v___x_1929_ = v_reuseFailAlloc_1930_;
goto v_reusejp_1928_;
}
v_reusejp_1928_:
{
return v___x_1929_;
}
}
}
}
}
}
}
else
{
lean_object* v_snd_1938_; lean_object* v_fst_1939_; lean_object* v___x_1941_; uint8_t v_isShared_1942_; uint8_t v_isSharedCheck_2028_; 
v_snd_1938_ = lean_ctor_get(v_fst_1883_, 1);
lean_inc(v_snd_1938_);
lean_dec(v_fst_1883_);
v_fst_1939_ = lean_ctor_get(v_fst_1884_, 0);
v_isSharedCheck_2028_ = !lean_is_exclusive(v_fst_1884_);
if (v_isSharedCheck_2028_ == 0)
{
lean_object* v_unused_2029_; 
v_unused_2029_ = lean_ctor_get(v_fst_1884_, 1);
lean_dec(v_unused_2029_);
v___x_1941_ = v_fst_1884_;
v_isShared_1942_ = v_isSharedCheck_2028_;
goto v_resetjp_1940_;
}
else
{
lean_inc(v_fst_1939_);
lean_dec(v_fst_1884_);
v___x_1941_ = lean_box(0);
v_isShared_1942_ = v_isSharedCheck_2028_;
goto v_resetjp_1940_;
}
v_resetjp_1940_:
{
lean_object* v_fst_1943_; lean_object* v___x_1945_; uint8_t v_isShared_1946_; uint8_t v_isSharedCheck_2026_; 
v_fst_1943_ = lean_ctor_get(v_snd_1885_, 0);
v_isSharedCheck_2026_ = !lean_is_exclusive(v_snd_1885_);
if (v_isSharedCheck_2026_ == 0)
{
lean_object* v_unused_2027_; 
v_unused_2027_ = lean_ctor_get(v_snd_1885_, 1);
lean_dec(v_unused_2027_);
v___x_1945_ = v_snd_1885_;
v_isShared_1946_ = v_isSharedCheck_2026_;
goto v_resetjp_1944_;
}
else
{
lean_inc(v_fst_1943_);
lean_dec(v_snd_1885_);
v___x_1945_ = lean_box(0);
v_isShared_1946_ = v_isSharedCheck_2026_;
goto v_resetjp_1944_;
}
v_resetjp_1944_:
{
lean_object* v_fst_1947_; lean_object* v___x_1949_; uint8_t v_isShared_1950_; uint8_t v_isSharedCheck_2024_; 
v_fst_1947_ = lean_ctor_get(v_snd_1886_, 0);
v_isSharedCheck_2024_ = !lean_is_exclusive(v_snd_1886_);
if (v_isSharedCheck_2024_ == 0)
{
lean_object* v_unused_2025_; 
v_unused_2025_ = lean_ctor_get(v_snd_1886_, 1);
lean_dec(v_unused_2025_);
v___x_1949_ = v_snd_1886_;
v_isShared_1950_ = v_isSharedCheck_2024_;
goto v_resetjp_1948_;
}
else
{
lean_inc(v_fst_1947_);
lean_dec(v_snd_1886_);
v___x_1949_ = lean_box(0);
v_isShared_1950_ = v_isSharedCheck_2024_;
goto v_resetjp_1948_;
}
v_resetjp_1948_:
{
lean_object* v_val_1951_; lean_object* v___x_1952_; 
v_val_1951_ = lean_ctor_get(v_snd_1887_, 0);
lean_inc_n(v_val_1951_, 2);
lean_dec_ref_known(v_snd_1887_, 1);
v___x_1952_ = lp_zhc__lean_Zhc_BlockAlgebra_Tracer_addCt(v___x_1869_, v_fst_1939_, v_val_1951_, v___y_1867_);
lean_dec(v_fst_1939_);
if (lean_obj_tag(v___x_1952_) == 0)
{
lean_object* v_a_1953_; lean_object* v___x_1954_; lean_object* v___x_1955_; 
v_a_1953_ = lean_ctor_get(v___x_1952_, 0);
lean_inc(v_a_1953_);
lean_dec_ref_known(v___x_1952_, 1);
v___x_1954_ = lean_obj_once(&lp_zhc__lean_Zhc_Iops_HillisSteele_finalResolution___redArg___lam__8___closed__0, &lp_zhc__lean_Zhc_Iops_HillisSteele_finalResolution___redArg___lam__8___closed__0_once, _init_lp_zhc__lean_Zhc_Iops_HillisSteele_finalResolution___redArg___lam__8___closed__0);
v___x_1955_ = lp_zhc__lean_Zhc_BlockAlgebra_Tracer_pbs(v___x_1869_, v___x_1954_, v_a_1953_, v___y_1867_);
if (lean_obj_tag(v___x_1955_) == 0)
{
lean_object* v_a_1956_; lean_object* v___x_1957_; 
v_a_1956_ = lean_ctor_get(v___x_1955_, 0);
lean_inc(v_a_1956_);
lean_dec_ref_known(v___x_1955_, 1);
lean_inc(v_val_1951_);
v___x_1957_ = lp_zhc__lean_Zhc_BlockAlgebra_Tracer_addCt(v___x_1869_, v_fst_1943_, v_val_1951_, v___y_1867_);
lean_dec(v_fst_1943_);
if (lean_obj_tag(v___x_1957_) == 0)
{
lean_object* v_a_1958_; lean_object* v___x_1959_; lean_object* v___x_1960_; 
v_a_1958_ = lean_ctor_get(v___x_1957_, 0);
lean_inc(v_a_1958_);
lean_dec_ref_known(v___x_1957_, 1);
v___x_1959_ = lean_obj_once(&lp_zhc__lean_Zhc_Iops_HillisSteele_finalResolution___redArg___lam__2___closed__0, &lp_zhc__lean_Zhc_Iops_HillisSteele_finalResolution___redArg___lam__2___closed__0_once, _init_lp_zhc__lean_Zhc_Iops_HillisSteele_finalResolution___redArg___lam__2___closed__0);
v___x_1960_ = lp_zhc__lean_Zhc_BlockAlgebra_Tracer_pbs(v___x_1869_, v___x_1959_, v_a_1958_, v___y_1867_);
if (lean_obj_tag(v___x_1960_) == 0)
{
lean_object* v_a_1961_; lean_object* v___x_1962_; 
v_a_1961_ = lean_ctor_get(v___x_1960_, 0);
lean_inc(v_a_1961_);
lean_dec_ref_known(v___x_1960_, 1);
v___x_1962_ = lp_zhc__lean_Zhc_BlockAlgebra_Tracer_addCt(v___x_1869_, v_fst_1947_, v_val_1951_, v___y_1867_);
lean_dec(v_fst_1947_);
if (lean_obj_tag(v___x_1962_) == 0)
{
lean_object* v_a_1963_; lean_object* v___x_1964_; lean_object* v___x_1965_; 
v_a_1963_ = lean_ctor_get(v___x_1962_, 0);
lean_inc(v_a_1963_);
lean_dec_ref_known(v___x_1962_, 1);
v___x_1964_ = lean_obj_once(&lp_zhc__lean_Zhc_Iops_HillisSteele_groupStates___redArg___lam__5___closed__0, &lp_zhc__lean_Zhc_Iops_HillisSteele_groupStates___redArg___lam__5___closed__0_once, _init_lp_zhc__lean_Zhc_Iops_HillisSteele_groupStates___redArg___lam__5___closed__0);
v___x_1965_ = lp_zhc__lean_Zhc_BlockAlgebra_Tracer_pbs(v___x_1869_, v___x_1964_, v_a_1963_, v___y_1867_);
if (lean_obj_tag(v___x_1965_) == 0)
{
lean_object* v_a_1966_; lean_object* v___x_1968_; 
v_a_1966_ = lean_ctor_get(v___x_1965_, 0);
lean_inc(v_a_1966_);
lean_dec_ref_known(v___x_1965_, 1);
if (v_isShared_1950_ == 0)
{
lean_ctor_set(v___x_1949_, 1, v_snd_1938_);
lean_ctor_set(v___x_1949_, 0, v_a_1966_);
v___x_1968_ = v___x_1949_;
goto v_reusejp_1967_;
}
else
{
lean_object* v_reuseFailAlloc_1975_; 
v_reuseFailAlloc_1975_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1975_, 0, v_a_1966_);
lean_ctor_set(v_reuseFailAlloc_1975_, 1, v_snd_1938_);
v___x_1968_ = v_reuseFailAlloc_1975_;
goto v_reusejp_1967_;
}
v_reusejp_1967_:
{
lean_object* v___x_1970_; 
if (v_isShared_1946_ == 0)
{
lean_ctor_set(v___x_1945_, 1, v___x_1968_);
lean_ctor_set(v___x_1945_, 0, v_a_1961_);
v___x_1970_ = v___x_1945_;
goto v_reusejp_1969_;
}
else
{
lean_object* v_reuseFailAlloc_1974_; 
v_reuseFailAlloc_1974_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1974_, 0, v_a_1961_);
lean_ctor_set(v_reuseFailAlloc_1974_, 1, v___x_1968_);
v___x_1970_ = v_reuseFailAlloc_1974_;
goto v_reusejp_1969_;
}
v_reusejp_1969_:
{
lean_object* v___x_1972_; 
if (v_isShared_1942_ == 0)
{
lean_ctor_set(v___x_1941_, 1, v___x_1970_);
lean_ctor_set(v___x_1941_, 0, v_a_1956_);
v___x_1972_ = v___x_1941_;
goto v_reusejp_1971_;
}
else
{
lean_object* v_reuseFailAlloc_1973_; 
v_reuseFailAlloc_1973_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1973_, 0, v_a_1956_);
lean_ctor_set(v_reuseFailAlloc_1973_, 1, v___x_1970_);
v___x_1972_ = v_reuseFailAlloc_1973_;
goto v_reusejp_1971_;
}
v_reusejp_1971_:
{
v_a_1878_ = v___x_1972_;
goto v___jp_1877_;
}
}
}
}
else
{
lean_object* v_a_1976_; lean_object* v___x_1978_; uint8_t v_isShared_1979_; uint8_t v_isSharedCheck_1983_; 
lean_dec(v_a_1961_);
lean_dec(v_a_1956_);
lean_del_object(v___x_1949_);
lean_del_object(v___x_1945_);
lean_del_object(v___x_1941_);
lean_dec(v_snd_1938_);
lean_del_object(v___x_1875_);
lean_dec(v_tail_1873_);
lean_dec(v_x_1866_);
v_a_1976_ = lean_ctor_get(v___x_1965_, 0);
v_isSharedCheck_1983_ = !lean_is_exclusive(v___x_1965_);
if (v_isSharedCheck_1983_ == 0)
{
v___x_1978_ = v___x_1965_;
v_isShared_1979_ = v_isSharedCheck_1983_;
goto v_resetjp_1977_;
}
else
{
lean_inc(v_a_1976_);
lean_dec(v___x_1965_);
v___x_1978_ = lean_box(0);
v_isShared_1979_ = v_isSharedCheck_1983_;
goto v_resetjp_1977_;
}
v_resetjp_1977_:
{
lean_object* v___x_1981_; 
if (v_isShared_1979_ == 0)
{
v___x_1981_ = v___x_1978_;
goto v_reusejp_1980_;
}
else
{
lean_object* v_reuseFailAlloc_1982_; 
v_reuseFailAlloc_1982_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1982_, 0, v_a_1976_);
v___x_1981_ = v_reuseFailAlloc_1982_;
goto v_reusejp_1980_;
}
v_reusejp_1980_:
{
return v___x_1981_;
}
}
}
}
else
{
lean_object* v_a_1984_; lean_object* v___x_1986_; uint8_t v_isShared_1987_; uint8_t v_isSharedCheck_1991_; 
lean_dec(v_a_1961_);
lean_dec(v_a_1956_);
lean_del_object(v___x_1949_);
lean_del_object(v___x_1945_);
lean_del_object(v___x_1941_);
lean_dec(v_snd_1938_);
lean_del_object(v___x_1875_);
lean_dec(v_tail_1873_);
lean_dec(v_x_1866_);
v_a_1984_ = lean_ctor_get(v___x_1962_, 0);
v_isSharedCheck_1991_ = !lean_is_exclusive(v___x_1962_);
if (v_isSharedCheck_1991_ == 0)
{
v___x_1986_ = v___x_1962_;
v_isShared_1987_ = v_isSharedCheck_1991_;
goto v_resetjp_1985_;
}
else
{
lean_inc(v_a_1984_);
lean_dec(v___x_1962_);
v___x_1986_ = lean_box(0);
v_isShared_1987_ = v_isSharedCheck_1991_;
goto v_resetjp_1985_;
}
v_resetjp_1985_:
{
lean_object* v___x_1989_; 
if (v_isShared_1987_ == 0)
{
v___x_1989_ = v___x_1986_;
goto v_reusejp_1988_;
}
else
{
lean_object* v_reuseFailAlloc_1990_; 
v_reuseFailAlloc_1990_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1990_, 0, v_a_1984_);
v___x_1989_ = v_reuseFailAlloc_1990_;
goto v_reusejp_1988_;
}
v_reusejp_1988_:
{
return v___x_1989_;
}
}
}
}
else
{
lean_object* v_a_1992_; lean_object* v___x_1994_; uint8_t v_isShared_1995_; uint8_t v_isSharedCheck_1999_; 
lean_dec(v_a_1956_);
lean_dec(v_val_1951_);
lean_del_object(v___x_1949_);
lean_dec(v_fst_1947_);
lean_del_object(v___x_1945_);
lean_del_object(v___x_1941_);
lean_dec(v_snd_1938_);
lean_del_object(v___x_1875_);
lean_dec(v_tail_1873_);
lean_dec(v_x_1866_);
v_a_1992_ = lean_ctor_get(v___x_1960_, 0);
v_isSharedCheck_1999_ = !lean_is_exclusive(v___x_1960_);
if (v_isSharedCheck_1999_ == 0)
{
v___x_1994_ = v___x_1960_;
v_isShared_1995_ = v_isSharedCheck_1999_;
goto v_resetjp_1993_;
}
else
{
lean_inc(v_a_1992_);
lean_dec(v___x_1960_);
v___x_1994_ = lean_box(0);
v_isShared_1995_ = v_isSharedCheck_1999_;
goto v_resetjp_1993_;
}
v_resetjp_1993_:
{
lean_object* v___x_1997_; 
if (v_isShared_1995_ == 0)
{
v___x_1997_ = v___x_1994_;
goto v_reusejp_1996_;
}
else
{
lean_object* v_reuseFailAlloc_1998_; 
v_reuseFailAlloc_1998_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1998_, 0, v_a_1992_);
v___x_1997_ = v_reuseFailAlloc_1998_;
goto v_reusejp_1996_;
}
v_reusejp_1996_:
{
return v___x_1997_;
}
}
}
}
else
{
lean_object* v_a_2000_; lean_object* v___x_2002_; uint8_t v_isShared_2003_; uint8_t v_isSharedCheck_2007_; 
lean_dec(v_a_1956_);
lean_dec(v_val_1951_);
lean_del_object(v___x_1949_);
lean_dec(v_fst_1947_);
lean_del_object(v___x_1945_);
lean_del_object(v___x_1941_);
lean_dec(v_snd_1938_);
lean_del_object(v___x_1875_);
lean_dec(v_tail_1873_);
lean_dec(v_x_1866_);
v_a_2000_ = lean_ctor_get(v___x_1957_, 0);
v_isSharedCheck_2007_ = !lean_is_exclusive(v___x_1957_);
if (v_isSharedCheck_2007_ == 0)
{
v___x_2002_ = v___x_1957_;
v_isShared_2003_ = v_isSharedCheck_2007_;
goto v_resetjp_2001_;
}
else
{
lean_inc(v_a_2000_);
lean_dec(v___x_1957_);
v___x_2002_ = lean_box(0);
v_isShared_2003_ = v_isSharedCheck_2007_;
goto v_resetjp_2001_;
}
v_resetjp_2001_:
{
lean_object* v___x_2005_; 
if (v_isShared_2003_ == 0)
{
v___x_2005_ = v___x_2002_;
goto v_reusejp_2004_;
}
else
{
lean_object* v_reuseFailAlloc_2006_; 
v_reuseFailAlloc_2006_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2006_, 0, v_a_2000_);
v___x_2005_ = v_reuseFailAlloc_2006_;
goto v_reusejp_2004_;
}
v_reusejp_2004_:
{
return v___x_2005_;
}
}
}
}
else
{
lean_object* v_a_2008_; lean_object* v___x_2010_; uint8_t v_isShared_2011_; uint8_t v_isSharedCheck_2015_; 
lean_dec(v_val_1951_);
lean_del_object(v___x_1949_);
lean_dec(v_fst_1947_);
lean_del_object(v___x_1945_);
lean_dec(v_fst_1943_);
lean_del_object(v___x_1941_);
lean_dec(v_snd_1938_);
lean_del_object(v___x_1875_);
lean_dec(v_tail_1873_);
lean_dec(v_x_1866_);
v_a_2008_ = lean_ctor_get(v___x_1955_, 0);
v_isSharedCheck_2015_ = !lean_is_exclusive(v___x_1955_);
if (v_isSharedCheck_2015_ == 0)
{
v___x_2010_ = v___x_1955_;
v_isShared_2011_ = v_isSharedCheck_2015_;
goto v_resetjp_2009_;
}
else
{
lean_inc(v_a_2008_);
lean_dec(v___x_1955_);
v___x_2010_ = lean_box(0);
v_isShared_2011_ = v_isSharedCheck_2015_;
goto v_resetjp_2009_;
}
v_resetjp_2009_:
{
lean_object* v___x_2013_; 
if (v_isShared_2011_ == 0)
{
v___x_2013_ = v___x_2010_;
goto v_reusejp_2012_;
}
else
{
lean_object* v_reuseFailAlloc_2014_; 
v_reuseFailAlloc_2014_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2014_, 0, v_a_2008_);
v___x_2013_ = v_reuseFailAlloc_2014_;
goto v_reusejp_2012_;
}
v_reusejp_2012_:
{
return v___x_2013_;
}
}
}
}
else
{
lean_object* v_a_2016_; lean_object* v___x_2018_; uint8_t v_isShared_2019_; uint8_t v_isSharedCheck_2023_; 
lean_dec(v_val_1951_);
lean_del_object(v___x_1949_);
lean_dec(v_fst_1947_);
lean_del_object(v___x_1945_);
lean_dec(v_fst_1943_);
lean_del_object(v___x_1941_);
lean_dec(v_snd_1938_);
lean_del_object(v___x_1875_);
lean_dec(v_tail_1873_);
lean_dec(v_x_1866_);
v_a_2016_ = lean_ctor_get(v___x_1952_, 0);
v_isSharedCheck_2023_ = !lean_is_exclusive(v___x_1952_);
if (v_isSharedCheck_2023_ == 0)
{
v___x_2018_ = v___x_1952_;
v_isShared_2019_ = v_isSharedCheck_2023_;
goto v_resetjp_2017_;
}
else
{
lean_inc(v_a_2016_);
lean_dec(v___x_1952_);
v___x_2018_ = lean_box(0);
v_isShared_2019_ = v_isSharedCheck_2023_;
goto v_resetjp_2017_;
}
v_resetjp_2017_:
{
lean_object* v___x_2021_; 
if (v_isShared_2019_ == 0)
{
v___x_2021_ = v___x_2018_;
goto v_reusejp_2020_;
}
else
{
lean_object* v_reuseFailAlloc_2022_; 
v_reuseFailAlloc_2022_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2022_, 0, v_a_2016_);
v___x_2021_ = v_reuseFailAlloc_2022_;
goto v_reusejp_2020_;
}
v_reusejp_2020_:
{
return v___x_2021_;
}
}
}
}
}
}
}
v___jp_1877_:
{
lean_object* v___x_1880_; 
if (v_isShared_1876_ == 0)
{
lean_ctor_set(v___x_1875_, 1, v_x_1866_);
lean_ctor_set(v___x_1875_, 0, v_a_1878_);
v___x_1880_ = v___x_1875_;
goto v_reusejp_1879_;
}
else
{
lean_object* v_reuseFailAlloc_1882_; 
v_reuseFailAlloc_1882_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1882_, 0, v_a_1878_);
lean_ctor_set(v_reuseFailAlloc_1882_, 1, v_x_1866_);
v___x_1880_ = v_reuseFailAlloc_1882_;
goto v_reusejp_1879_;
}
v_reusejp_1879_:
{
v_x_1865_ = v_tail_1873_;
v_x_1866_ = v___x_1880_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_List_mapM_loop___at___00Zhc_Iops_HillisSteele_finalResolution___at___00Zhc_Iops_addHillisSteele___at___00Zhc_Iops_addHillisSteeleCircuit_spec__0_spec__4_spec__10___boxed(lean_object* v_x_2031_, lean_object* v_x_2032_, lean_object* v___y_2033_, lean_object* v___y_2034_){
_start:
{
lean_object* v_res_2035_; 
v_res_2035_ = lp_zhc__lean_List_mapM_loop___at___00Zhc_Iops_HillisSteele_finalResolution___at___00Zhc_Iops_addHillisSteele___at___00Zhc_Iops_addHillisSteeleCircuit_spec__0_spec__4_spec__10(v_x_2031_, v_x_2032_, v___y_2033_);
lean_dec(v___y_2033_);
return v_res_2035_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_finalResolution___at___00Zhc_Iops_addHillisSteele___at___00Zhc_Iops_addHillisSteeleCircuit_spec__0_spec__4(lean_object* v_groups_2036_, lean_object* v_carries_2037_, lean_object* v___y_2038_){
_start:
{
lean_object* v___x_2040_; lean_object* v___x_2041_; lean_object* v___x_2042_; lean_object* v_prevs_2043_; lean_object* v___x_2044_; lean_object* v___x_2045_; lean_object* v___x_2046_; lean_object* v___x_2047_; 
v___x_2040_ = lean_box(0);
v___x_2041_ = lean_box(0);
lean_inc(v_carries_2037_);
v___x_2042_ = lp_zhc__lean_List_mapTR_loop___at___00Zhc_Iops_HillisSteele_finalResolution___at___00Zhc_Iops_addHillisSteele___at___00__private_Zhc_Iops_AddHillisSteele_Impl_0__Zhc_Iops_smokeHs_spec__0_spec__4_spec__11(v_carries_2037_, v___x_2041_);
v_prevs_2043_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_prevs_2043_, 0, v___x_2040_);
lean_ctor_set(v_prevs_2043_, 1, v___x_2042_);
v___x_2044_ = lp_zhc__lean_Zhc_Iops_HillisSteele_chunk4___redArg(v_groups_2036_);
v___x_2045_ = l_List_zipWith___at___00List_zip_spec__0___redArg(v___x_2044_, v_carries_2037_);
v___x_2046_ = l_List_zipWith___at___00List_zip_spec__0___redArg(v___x_2045_, v_prevs_2043_);
v___x_2047_ = lp_zhc__lean_List_mapM_loop___at___00Zhc_Iops_HillisSteele_finalResolution___at___00Zhc_Iops_addHillisSteele___at___00Zhc_Iops_addHillisSteeleCircuit_spec__0_spec__4_spec__10(v___x_2046_, v___x_2041_, v___y_2038_);
if (lean_obj_tag(v___x_2047_) == 0)
{
lean_object* v_a_2048_; lean_object* v___x_2050_; uint8_t v_isShared_2051_; uint8_t v_isSharedCheck_2056_; 
v_a_2048_ = lean_ctor_get(v___x_2047_, 0);
v_isSharedCheck_2056_ = !lean_is_exclusive(v___x_2047_);
if (v_isSharedCheck_2056_ == 0)
{
v___x_2050_ = v___x_2047_;
v_isShared_2051_ = v_isSharedCheck_2056_;
goto v_resetjp_2049_;
}
else
{
lean_inc(v_a_2048_);
lean_dec(v___x_2047_);
v___x_2050_ = lean_box(0);
v_isShared_2051_ = v_isSharedCheck_2056_;
goto v_resetjp_2049_;
}
v_resetjp_2049_:
{
lean_object* v___x_2052_; lean_object* v___x_2054_; 
v___x_2052_ = lp_zhc__lean_Zhc_Iops_HillisSteele_unchunk4___redArg(v_a_2048_);
if (v_isShared_2051_ == 0)
{
lean_ctor_set(v___x_2050_, 0, v___x_2052_);
v___x_2054_ = v___x_2050_;
goto v_reusejp_2053_;
}
else
{
lean_object* v_reuseFailAlloc_2055_; 
v_reuseFailAlloc_2055_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2055_, 0, v___x_2052_);
v___x_2054_ = v_reuseFailAlloc_2055_;
goto v_reusejp_2053_;
}
v_reusejp_2053_:
{
return v___x_2054_;
}
}
}
else
{
lean_object* v_a_2057_; lean_object* v___x_2059_; uint8_t v_isShared_2060_; uint8_t v_isSharedCheck_2064_; 
v_a_2057_ = lean_ctor_get(v___x_2047_, 0);
v_isSharedCheck_2064_ = !lean_is_exclusive(v___x_2047_);
if (v_isSharedCheck_2064_ == 0)
{
v___x_2059_ = v___x_2047_;
v_isShared_2060_ = v_isSharedCheck_2064_;
goto v_resetjp_2058_;
}
else
{
lean_inc(v_a_2057_);
lean_dec(v___x_2047_);
v___x_2059_ = lean_box(0);
v_isShared_2060_ = v_isSharedCheck_2064_;
goto v_resetjp_2058_;
}
v_resetjp_2058_:
{
lean_object* v___x_2062_; 
if (v_isShared_2060_ == 0)
{
v___x_2062_ = v___x_2059_;
goto v_reusejp_2061_;
}
else
{
lean_object* v_reuseFailAlloc_2063_; 
v_reuseFailAlloc_2063_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2063_, 0, v_a_2057_);
v___x_2062_ = v_reuseFailAlloc_2063_;
goto v_reusejp_2061_;
}
v_reusejp_2061_:
{
return v___x_2062_;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_finalResolution___at___00Zhc_Iops_addHillisSteele___at___00Zhc_Iops_addHillisSteeleCircuit_spec__0_spec__4___boxed(lean_object* v_groups_2065_, lean_object* v_carries_2066_, lean_object* v___y_2067_, lean_object* v___y_2068_){
_start:
{
lean_object* v_res_2069_; 
v_res_2069_ = lp_zhc__lean_Zhc_Iops_HillisSteele_finalResolution___at___00Zhc_Iops_addHillisSteele___at___00Zhc_Iops_addHillisSteeleCircuit_spec__0_spec__4(v_groups_2065_, v_carries_2066_, v___y_2067_);
lean_dec(v___y_2067_);
return v_res_2069_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_List_mapM_loop___at___00Zhc_Iops_HillisSteele_rawSums___at___00Zhc_Iops_addHillisSteele___at___00Zhc_Iops_addHillisSteeleCircuit_spec__0_spec__0_spec__1___redArg(lean_object* v_x_2070_, lean_object* v_y_2071_, lean_object* v_x_2072_, lean_object* v_x_2073_, lean_object* v___y_2074_){
_start:
{
lean_object* v___x_2076_; 
v___x_2076_ = ((lean_object*)(lp_zhc__lean_Zhc_Iops_HillisSteele_extractPropGroupLut___closed__0));
if (lean_obj_tag(v_x_2072_) == 0)
{
lean_object* v___x_2077_; lean_object* v___x_2078_; 
lean_dec(v_y_2071_);
lean_dec(v_x_2070_);
v___x_2077_ = l_List_reverse___redArg(v_x_2073_);
v___x_2078_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2078_, 0, v___x_2077_);
return v___x_2078_;
}
else
{
lean_object* v_head_2079_; lean_object* v_tail_2080_; lean_object* v___x_2082_; uint8_t v_isShared_2083_; uint8_t v_isSharedCheck_2118_; 
v_head_2079_ = lean_ctor_get(v_x_2072_, 0);
v_tail_2080_ = lean_ctor_get(v_x_2072_, 1);
v_isSharedCheck_2118_ = !lean_is_exclusive(v_x_2072_);
if (v_isSharedCheck_2118_ == 0)
{
v___x_2082_ = v_x_2072_;
v_isShared_2083_ = v_isSharedCheck_2118_;
goto v_resetjp_2081_;
}
else
{
lean_inc(v_tail_2080_);
lean_inc(v_head_2079_);
lean_dec(v_x_2072_);
v___x_2082_ = lean_box(0);
v_isShared_2083_ = v_isSharedCheck_2118_;
goto v_resetjp_2081_;
}
v_resetjp_2081_:
{
lean_object* v___x_2084_; 
lean_inc(v_head_2079_);
lean_inc(v_x_2070_);
v___x_2084_ = lp_zhc__lean_Zhc_BlockAlgebra_Tracer_extractCtBlock___redArg(v_x_2070_, v_head_2079_, v___y_2074_);
if (lean_obj_tag(v___x_2084_) == 0)
{
lean_object* v_a_2085_; lean_object* v___x_2086_; 
v_a_2085_ = lean_ctor_get(v___x_2084_, 0);
lean_inc(v_a_2085_);
lean_dec_ref_known(v___x_2084_, 1);
lean_inc(v_y_2071_);
v___x_2086_ = lp_zhc__lean_Zhc_BlockAlgebra_Tracer_extractCtBlock___redArg(v_y_2071_, v_head_2079_, v___y_2074_);
if (lean_obj_tag(v___x_2086_) == 0)
{
lean_object* v_a_2087_; lean_object* v___x_2088_; 
v_a_2087_ = lean_ctor_get(v___x_2086_, 0);
lean_inc(v_a_2087_);
lean_dec_ref_known(v___x_2086_, 1);
v___x_2088_ = lp_zhc__lean_Zhc_BlockAlgebra_Tracer_addCt(v___x_2076_, v_a_2085_, v_a_2087_, v___y_2074_);
lean_dec(v_a_2085_);
if (lean_obj_tag(v___x_2088_) == 0)
{
lean_object* v_a_2089_; lean_object* v___x_2091_; 
v_a_2089_ = lean_ctor_get(v___x_2088_, 0);
lean_inc(v_a_2089_);
lean_dec_ref_known(v___x_2088_, 1);
if (v_isShared_2083_ == 0)
{
lean_ctor_set(v___x_2082_, 1, v_x_2073_);
lean_ctor_set(v___x_2082_, 0, v_a_2089_);
v___x_2091_ = v___x_2082_;
goto v_reusejp_2090_;
}
else
{
lean_object* v_reuseFailAlloc_2093_; 
v_reuseFailAlloc_2093_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2093_, 0, v_a_2089_);
lean_ctor_set(v_reuseFailAlloc_2093_, 1, v_x_2073_);
v___x_2091_ = v_reuseFailAlloc_2093_;
goto v_reusejp_2090_;
}
v_reusejp_2090_:
{
v_x_2072_ = v_tail_2080_;
v_x_2073_ = v___x_2091_;
goto _start;
}
}
else
{
lean_object* v_a_2094_; lean_object* v___x_2096_; uint8_t v_isShared_2097_; uint8_t v_isSharedCheck_2101_; 
lean_del_object(v___x_2082_);
lean_dec(v_tail_2080_);
lean_dec(v_x_2073_);
lean_dec(v_y_2071_);
lean_dec(v_x_2070_);
v_a_2094_ = lean_ctor_get(v___x_2088_, 0);
v_isSharedCheck_2101_ = !lean_is_exclusive(v___x_2088_);
if (v_isSharedCheck_2101_ == 0)
{
v___x_2096_ = v___x_2088_;
v_isShared_2097_ = v_isSharedCheck_2101_;
goto v_resetjp_2095_;
}
else
{
lean_inc(v_a_2094_);
lean_dec(v___x_2088_);
v___x_2096_ = lean_box(0);
v_isShared_2097_ = v_isSharedCheck_2101_;
goto v_resetjp_2095_;
}
v_resetjp_2095_:
{
lean_object* v___x_2099_; 
if (v_isShared_2097_ == 0)
{
v___x_2099_ = v___x_2096_;
goto v_reusejp_2098_;
}
else
{
lean_object* v_reuseFailAlloc_2100_; 
v_reuseFailAlloc_2100_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2100_, 0, v_a_2094_);
v___x_2099_ = v_reuseFailAlloc_2100_;
goto v_reusejp_2098_;
}
v_reusejp_2098_:
{
return v___x_2099_;
}
}
}
}
else
{
lean_object* v_a_2102_; lean_object* v___x_2104_; uint8_t v_isShared_2105_; uint8_t v_isSharedCheck_2109_; 
lean_dec(v_a_2085_);
lean_del_object(v___x_2082_);
lean_dec(v_tail_2080_);
lean_dec(v_x_2073_);
lean_dec(v_y_2071_);
lean_dec(v_x_2070_);
v_a_2102_ = lean_ctor_get(v___x_2086_, 0);
v_isSharedCheck_2109_ = !lean_is_exclusive(v___x_2086_);
if (v_isSharedCheck_2109_ == 0)
{
v___x_2104_ = v___x_2086_;
v_isShared_2105_ = v_isSharedCheck_2109_;
goto v_resetjp_2103_;
}
else
{
lean_inc(v_a_2102_);
lean_dec(v___x_2086_);
v___x_2104_ = lean_box(0);
v_isShared_2105_ = v_isSharedCheck_2109_;
goto v_resetjp_2103_;
}
v_resetjp_2103_:
{
lean_object* v___x_2107_; 
if (v_isShared_2105_ == 0)
{
v___x_2107_ = v___x_2104_;
goto v_reusejp_2106_;
}
else
{
lean_object* v_reuseFailAlloc_2108_; 
v_reuseFailAlloc_2108_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2108_, 0, v_a_2102_);
v___x_2107_ = v_reuseFailAlloc_2108_;
goto v_reusejp_2106_;
}
v_reusejp_2106_:
{
return v___x_2107_;
}
}
}
}
else
{
lean_object* v_a_2110_; lean_object* v___x_2112_; uint8_t v_isShared_2113_; uint8_t v_isSharedCheck_2117_; 
lean_del_object(v___x_2082_);
lean_dec(v_tail_2080_);
lean_dec(v_head_2079_);
lean_dec(v_x_2073_);
lean_dec(v_y_2071_);
lean_dec(v_x_2070_);
v_a_2110_ = lean_ctor_get(v___x_2084_, 0);
v_isSharedCheck_2117_ = !lean_is_exclusive(v___x_2084_);
if (v_isSharedCheck_2117_ == 0)
{
v___x_2112_ = v___x_2084_;
v_isShared_2113_ = v_isSharedCheck_2117_;
goto v_resetjp_2111_;
}
else
{
lean_inc(v_a_2110_);
lean_dec(v___x_2084_);
v___x_2112_ = lean_box(0);
v_isShared_2113_ = v_isSharedCheck_2117_;
goto v_resetjp_2111_;
}
v_resetjp_2111_:
{
lean_object* v___x_2115_; 
if (v_isShared_2113_ == 0)
{
v___x_2115_ = v___x_2112_;
goto v_reusejp_2114_;
}
else
{
lean_object* v_reuseFailAlloc_2116_; 
v_reuseFailAlloc_2116_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2116_, 0, v_a_2110_);
v___x_2115_ = v_reuseFailAlloc_2116_;
goto v_reusejp_2114_;
}
v_reusejp_2114_:
{
return v___x_2115_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_List_mapM_loop___at___00Zhc_Iops_HillisSteele_rawSums___at___00Zhc_Iops_addHillisSteele___at___00Zhc_Iops_addHillisSteeleCircuit_spec__0_spec__0_spec__1___redArg___boxed(lean_object* v_x_2119_, lean_object* v_y_2120_, lean_object* v_x_2121_, lean_object* v_x_2122_, lean_object* v___y_2123_, lean_object* v___y_2124_){
_start:
{
lean_object* v_res_2125_; 
v_res_2125_ = lp_zhc__lean_List_mapM_loop___at___00Zhc_Iops_HillisSteele_rawSums___at___00Zhc_Iops_addHillisSteele___at___00Zhc_Iops_addHillisSteeleCircuit_spec__0_spec__0_spec__1___redArg(v_x_2119_, v_y_2120_, v_x_2121_, v_x_2122_, v___y_2123_);
lean_dec(v___y_2123_);
return v_res_2125_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_rawSums___at___00Zhc_Iops_addHillisSteele___at___00Zhc_Iops_addHillisSteeleCircuit_spec__0_spec__0(lean_object* v_si_2126_, lean_object* v_x_2127_, lean_object* v_y_2128_, lean_object* v___y_2129_){
_start:
{
lean_object* v___x_2131_; lean_object* v___x_2132_; lean_object* v___x_2133_; lean_object* v___x_2134_; 
v___x_2131_ = ((lean_object*)(lp_zhc__lean_Zhc_Iops_HillisSteele_extractPropGroupLut___closed__0));
lean_inc(v_si_2126_);
v___x_2132_ = l_List_finRange(v_si_2126_);
v___x_2133_ = lean_box(0);
v___x_2134_ = lp_zhc__lean_List_mapM_loop___at___00Zhc_Iops_HillisSteele_rawSums___at___00Zhc_Iops_addHillisSteele___at___00Zhc_Iops_addHillisSteeleCircuit_spec__0_spec__0_spec__1___redArg(v_x_2127_, v_y_2128_, v___x_2132_, v___x_2133_, v___y_2129_);
if (lean_obj_tag(v___x_2134_) == 0)
{
lean_object* v_a_2135_; lean_object* v___x_2136_; lean_object* v___x_2137_; 
v_a_2135_ = lean_ctor_get(v___x_2134_, 0);
lean_inc(v_a_2135_);
lean_dec_ref_known(v___x_2134_, 1);
v___x_2136_ = lean_unsigned_to_nat(0u);
v___x_2137_ = lp_zhc__lean_Zhc_BlockAlgebra_Tracer_letCtBlock(v___x_2131_, v___x_2136_, v___y_2129_);
if (lean_obj_tag(v___x_2137_) == 0)
{
lean_object* v_a_2138_; lean_object* v___x_2140_; uint8_t v_isShared_2141_; uint8_t v_isSharedCheck_2149_; 
v_a_2138_ = lean_ctor_get(v___x_2137_, 0);
v_isSharedCheck_2149_ = !lean_is_exclusive(v___x_2137_);
if (v_isSharedCheck_2149_ == 0)
{
v___x_2140_ = v___x_2137_;
v_isShared_2141_ = v_isSharedCheck_2149_;
goto v_resetjp_2139_;
}
else
{
lean_inc(v_a_2138_);
lean_dec(v___x_2137_);
v___x_2140_ = lean_box(0);
v_isShared_2141_ = v_isSharedCheck_2149_;
goto v_resetjp_2139_;
}
v_resetjp_2139_:
{
lean_object* v___x_2142_; lean_object* v___x_2143_; lean_object* v___x_2144_; lean_object* v___x_2145_; lean_object* v___x_2147_; 
v___x_2142_ = lp_zhc__lean_Zhc_Iops_HillisSteele_computeSize(v_si_2126_);
v___x_2143_ = lean_nat_sub(v___x_2142_, v_si_2126_);
lean_dec(v_si_2126_);
lean_dec(v___x_2142_);
v___x_2144_ = l_List_replicateTR___redArg(v___x_2143_, v_a_2138_);
v___x_2145_ = l_List_appendTR___redArg(v_a_2135_, v___x_2144_);
if (v_isShared_2141_ == 0)
{
lean_ctor_set(v___x_2140_, 0, v___x_2145_);
v___x_2147_ = v___x_2140_;
goto v_reusejp_2146_;
}
else
{
lean_object* v_reuseFailAlloc_2148_; 
v_reuseFailAlloc_2148_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2148_, 0, v___x_2145_);
v___x_2147_ = v_reuseFailAlloc_2148_;
goto v_reusejp_2146_;
}
v_reusejp_2146_:
{
return v___x_2147_;
}
}
}
else
{
lean_object* v_a_2150_; lean_object* v___x_2152_; uint8_t v_isShared_2153_; uint8_t v_isSharedCheck_2157_; 
lean_dec(v_a_2135_);
lean_dec(v_si_2126_);
v_a_2150_ = lean_ctor_get(v___x_2137_, 0);
v_isSharedCheck_2157_ = !lean_is_exclusive(v___x_2137_);
if (v_isSharedCheck_2157_ == 0)
{
v___x_2152_ = v___x_2137_;
v_isShared_2153_ = v_isSharedCheck_2157_;
goto v_resetjp_2151_;
}
else
{
lean_inc(v_a_2150_);
lean_dec(v___x_2137_);
v___x_2152_ = lean_box(0);
v_isShared_2153_ = v_isSharedCheck_2157_;
goto v_resetjp_2151_;
}
v_resetjp_2151_:
{
lean_object* v___x_2155_; 
if (v_isShared_2153_ == 0)
{
v___x_2155_ = v___x_2152_;
goto v_reusejp_2154_;
}
else
{
lean_object* v_reuseFailAlloc_2156_; 
v_reuseFailAlloc_2156_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2156_, 0, v_a_2150_);
v___x_2155_ = v_reuseFailAlloc_2156_;
goto v_reusejp_2154_;
}
v_reusejp_2154_:
{
return v___x_2155_;
}
}
}
}
else
{
lean_dec(v_si_2126_);
return v___x_2134_;
}
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_rawSums___at___00Zhc_Iops_addHillisSteele___at___00Zhc_Iops_addHillisSteeleCircuit_spec__0_spec__0___boxed(lean_object* v_si_2158_, lean_object* v_x_2159_, lean_object* v_y_2160_, lean_object* v___y_2161_, lean_object* v___y_2162_){
_start:
{
lean_object* v_res_2163_; 
v_res_2163_ = lp_zhc__lean_Zhc_Iops_HillisSteele_rawSums___at___00Zhc_Iops_addHillisSteele___at___00Zhc_Iops_addHillisSteeleCircuit_spec__0_spec__0(v_si_2158_, v_x_2159_, v_y_2160_, v___y_2161_);
lean_dec(v___y_2161_);
return v_res_2163_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_addHillisSteele___at___00Zhc_Iops_addHillisSteeleCircuit_spec__0(lean_object* v_si_2164_, lean_object* v_x_2165_, lean_object* v_y_2166_, lean_object* v___y_2167_){
_start:
{
lean_object* v___x_2169_; 
lean_inc(v_si_2164_);
v___x_2169_ = lp_zhc__lean_Zhc_Iops_HillisSteele_rawSums___at___00Zhc_Iops_addHillisSteele___at___00Zhc_Iops_addHillisSteeleCircuit_spec__0_spec__0(v_si_2164_, v_x_2165_, v_y_2166_, v___y_2167_);
if (lean_obj_tag(v___x_2169_) == 0)
{
lean_object* v_a_2170_; lean_object* v___x_2171_; 
v_a_2170_ = lean_ctor_get(v___x_2169_, 0);
lean_inc_n(v_a_2170_, 2);
lean_dec_ref_known(v___x_2169_, 1);
v___x_2171_ = lp_zhc__lean_Zhc_Iops_HillisSteele_blockStates___at___00Zhc_Iops_addHillisSteele___at___00Zhc_Iops_addHillisSteeleCircuit_spec__0_spec__1(v_a_2170_, v___y_2167_);
if (lean_obj_tag(v___x_2171_) == 0)
{
lean_object* v_a_2172_; lean_object* v___x_2173_; 
v_a_2172_ = lean_ctor_get(v___x_2171_, 0);
lean_inc(v_a_2172_);
lean_dec_ref_known(v___x_2171_, 1);
v___x_2173_ = lp_zhc__lean_Zhc_Iops_HillisSteele_groupStates___at___00Zhc_Iops_addHillisSteele___at___00Zhc_Iops_addHillisSteeleCircuit_spec__0_spec__2(v_a_2172_, v___y_2167_);
if (lean_obj_tag(v___x_2173_) == 0)
{
lean_object* v_a_2174_; lean_object* v___x_2175_; 
v_a_2174_ = lean_ctor_get(v___x_2173_, 0);
lean_inc_n(v_a_2174_, 2);
lean_dec_ref_known(v___x_2173_, 1);
v___x_2175_ = lp_zhc__lean_Zhc_Iops_HillisSteele_groupCarries___at___00Zhc_Iops_addHillisSteele___at___00Zhc_Iops_addHillisSteeleCircuit_spec__0_spec__3(v_a_2174_, v___y_2167_);
if (lean_obj_tag(v___x_2175_) == 0)
{
lean_object* v_a_2176_; lean_object* v___x_2177_; 
v_a_2176_ = lean_ctor_get(v___x_2175_, 0);
lean_inc(v_a_2176_);
lean_dec_ref_known(v___x_2175_, 1);
v___x_2177_ = lp_zhc__lean_Zhc_Iops_HillisSteele_finalResolution___at___00Zhc_Iops_addHillisSteele___at___00Zhc_Iops_addHillisSteeleCircuit_spec__0_spec__4(v_a_2174_, v_a_2176_, v___y_2167_);
if (lean_obj_tag(v___x_2177_) == 0)
{
lean_object* v_a_2178_; lean_object* v___x_2179_; 
v_a_2178_ = lean_ctor_get(v___x_2177_, 0);
lean_inc(v_a_2178_);
lean_dec_ref_known(v___x_2177_, 1);
v___x_2179_ = lp_zhc__lean_Zhc_Iops_HillisSteele_propagate___at___00Zhc_Iops_addHillisSteele___at___00Zhc_Iops_addHillisSteeleCircuit_spec__0_spec__5(v_a_2170_, v_a_2178_, v___y_2167_);
if (lean_obj_tag(v___x_2179_) == 0)
{
lean_object* v_a_2180_; lean_object* v___x_2181_; 
v_a_2180_ = lean_ctor_get(v___x_2179_, 0);
lean_inc(v_a_2180_);
lean_dec_ref_known(v___x_2179_, 1);
v___x_2181_ = lp_zhc__lean_Zhc_Iops_HillisSteele_joinBlocks___at___00Zhc_Iops_addHillisSteele___at___00Zhc_Iops_addHillisSteeleCircuit_spec__0_spec__6(v_si_2164_, v_a_2180_, v___y_2167_);
return v___x_2181_;
}
else
{
lean_object* v_a_2182_; lean_object* v___x_2184_; uint8_t v_isShared_2185_; uint8_t v_isSharedCheck_2189_; 
lean_dec(v_si_2164_);
v_a_2182_ = lean_ctor_get(v___x_2179_, 0);
v_isSharedCheck_2189_ = !lean_is_exclusive(v___x_2179_);
if (v_isSharedCheck_2189_ == 0)
{
v___x_2184_ = v___x_2179_;
v_isShared_2185_ = v_isSharedCheck_2189_;
goto v_resetjp_2183_;
}
else
{
lean_inc(v_a_2182_);
lean_dec(v___x_2179_);
v___x_2184_ = lean_box(0);
v_isShared_2185_ = v_isSharedCheck_2189_;
goto v_resetjp_2183_;
}
v_resetjp_2183_:
{
lean_object* v___x_2187_; 
if (v_isShared_2185_ == 0)
{
v___x_2187_ = v___x_2184_;
goto v_reusejp_2186_;
}
else
{
lean_object* v_reuseFailAlloc_2188_; 
v_reuseFailAlloc_2188_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2188_, 0, v_a_2182_);
v___x_2187_ = v_reuseFailAlloc_2188_;
goto v_reusejp_2186_;
}
v_reusejp_2186_:
{
return v___x_2187_;
}
}
}
}
else
{
lean_object* v_a_2190_; lean_object* v___x_2192_; uint8_t v_isShared_2193_; uint8_t v_isSharedCheck_2197_; 
lean_dec(v_a_2170_);
lean_dec(v_si_2164_);
v_a_2190_ = lean_ctor_get(v___x_2177_, 0);
v_isSharedCheck_2197_ = !lean_is_exclusive(v___x_2177_);
if (v_isSharedCheck_2197_ == 0)
{
v___x_2192_ = v___x_2177_;
v_isShared_2193_ = v_isSharedCheck_2197_;
goto v_resetjp_2191_;
}
else
{
lean_inc(v_a_2190_);
lean_dec(v___x_2177_);
v___x_2192_ = lean_box(0);
v_isShared_2193_ = v_isSharedCheck_2197_;
goto v_resetjp_2191_;
}
v_resetjp_2191_:
{
lean_object* v___x_2195_; 
if (v_isShared_2193_ == 0)
{
v___x_2195_ = v___x_2192_;
goto v_reusejp_2194_;
}
else
{
lean_object* v_reuseFailAlloc_2196_; 
v_reuseFailAlloc_2196_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2196_, 0, v_a_2190_);
v___x_2195_ = v_reuseFailAlloc_2196_;
goto v_reusejp_2194_;
}
v_reusejp_2194_:
{
return v___x_2195_;
}
}
}
}
else
{
lean_object* v_a_2198_; lean_object* v___x_2200_; uint8_t v_isShared_2201_; uint8_t v_isSharedCheck_2205_; 
lean_dec(v_a_2174_);
lean_dec(v_a_2170_);
lean_dec(v_si_2164_);
v_a_2198_ = lean_ctor_get(v___x_2175_, 0);
v_isSharedCheck_2205_ = !lean_is_exclusive(v___x_2175_);
if (v_isSharedCheck_2205_ == 0)
{
v___x_2200_ = v___x_2175_;
v_isShared_2201_ = v_isSharedCheck_2205_;
goto v_resetjp_2199_;
}
else
{
lean_inc(v_a_2198_);
lean_dec(v___x_2175_);
v___x_2200_ = lean_box(0);
v_isShared_2201_ = v_isSharedCheck_2205_;
goto v_resetjp_2199_;
}
v_resetjp_2199_:
{
lean_object* v___x_2203_; 
if (v_isShared_2201_ == 0)
{
v___x_2203_ = v___x_2200_;
goto v_reusejp_2202_;
}
else
{
lean_object* v_reuseFailAlloc_2204_; 
v_reuseFailAlloc_2204_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2204_, 0, v_a_2198_);
v___x_2203_ = v_reuseFailAlloc_2204_;
goto v_reusejp_2202_;
}
v_reusejp_2202_:
{
return v___x_2203_;
}
}
}
}
else
{
lean_object* v_a_2206_; lean_object* v___x_2208_; uint8_t v_isShared_2209_; uint8_t v_isSharedCheck_2213_; 
lean_dec(v_a_2170_);
lean_dec(v_si_2164_);
v_a_2206_ = lean_ctor_get(v___x_2173_, 0);
v_isSharedCheck_2213_ = !lean_is_exclusive(v___x_2173_);
if (v_isSharedCheck_2213_ == 0)
{
v___x_2208_ = v___x_2173_;
v_isShared_2209_ = v_isSharedCheck_2213_;
goto v_resetjp_2207_;
}
else
{
lean_inc(v_a_2206_);
lean_dec(v___x_2173_);
v___x_2208_ = lean_box(0);
v_isShared_2209_ = v_isSharedCheck_2213_;
goto v_resetjp_2207_;
}
v_resetjp_2207_:
{
lean_object* v___x_2211_; 
if (v_isShared_2209_ == 0)
{
v___x_2211_ = v___x_2208_;
goto v_reusejp_2210_;
}
else
{
lean_object* v_reuseFailAlloc_2212_; 
v_reuseFailAlloc_2212_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2212_, 0, v_a_2206_);
v___x_2211_ = v_reuseFailAlloc_2212_;
goto v_reusejp_2210_;
}
v_reusejp_2210_:
{
return v___x_2211_;
}
}
}
}
else
{
lean_object* v_a_2214_; lean_object* v___x_2216_; uint8_t v_isShared_2217_; uint8_t v_isSharedCheck_2221_; 
lean_dec(v_a_2170_);
lean_dec(v_si_2164_);
v_a_2214_ = lean_ctor_get(v___x_2171_, 0);
v_isSharedCheck_2221_ = !lean_is_exclusive(v___x_2171_);
if (v_isSharedCheck_2221_ == 0)
{
v___x_2216_ = v___x_2171_;
v_isShared_2217_ = v_isSharedCheck_2221_;
goto v_resetjp_2215_;
}
else
{
lean_inc(v_a_2214_);
lean_dec(v___x_2171_);
v___x_2216_ = lean_box(0);
v_isShared_2217_ = v_isSharedCheck_2221_;
goto v_resetjp_2215_;
}
v_resetjp_2215_:
{
lean_object* v___x_2219_; 
if (v_isShared_2217_ == 0)
{
v___x_2219_ = v___x_2216_;
goto v_reusejp_2218_;
}
else
{
lean_object* v_reuseFailAlloc_2220_; 
v_reuseFailAlloc_2220_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2220_, 0, v_a_2214_);
v___x_2219_ = v_reuseFailAlloc_2220_;
goto v_reusejp_2218_;
}
v_reusejp_2218_:
{
return v___x_2219_;
}
}
}
}
else
{
lean_object* v_a_2222_; lean_object* v___x_2224_; uint8_t v_isShared_2225_; uint8_t v_isSharedCheck_2229_; 
lean_dec(v_si_2164_);
v_a_2222_ = lean_ctor_get(v___x_2169_, 0);
v_isSharedCheck_2229_ = !lean_is_exclusive(v___x_2169_);
if (v_isSharedCheck_2229_ == 0)
{
v___x_2224_ = v___x_2169_;
v_isShared_2225_ = v_isSharedCheck_2229_;
goto v_resetjp_2223_;
}
else
{
lean_inc(v_a_2222_);
lean_dec(v___x_2169_);
v___x_2224_ = lean_box(0);
v_isShared_2225_ = v_isSharedCheck_2229_;
goto v_resetjp_2223_;
}
v_resetjp_2223_:
{
lean_object* v___x_2227_; 
if (v_isShared_2225_ == 0)
{
v___x_2227_ = v___x_2224_;
goto v_reusejp_2226_;
}
else
{
lean_object* v_reuseFailAlloc_2228_; 
v_reuseFailAlloc_2228_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2228_, 0, v_a_2222_);
v___x_2227_ = v_reuseFailAlloc_2228_;
goto v_reusejp_2226_;
}
v_reusejp_2226_:
{
return v___x_2227_;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_addHillisSteele___at___00Zhc_Iops_addHillisSteeleCircuit_spec__0___boxed(lean_object* v_si_2230_, lean_object* v_x_2231_, lean_object* v_y_2232_, lean_object* v___y_2233_, lean_object* v___y_2234_){
_start:
{
lean_object* v_res_2235_; 
v_res_2235_ = lp_zhc__lean_Zhc_Iops_addHillisSteele___at___00Zhc_Iops_addHillisSteeleCircuit_spec__0(v_si_2230_, v_x_2231_, v_y_2232_, v___y_2233_);
lean_dec(v___y_2233_);
return v_res_2235_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_addHillisSteeleCircuit___lam__0(lean_object* v___x_2236_, lean_object* v_si_2237_, lean_object* v___y_2238_){
_start:
{
lean_object* v___x_2240_; 
v___x_2240_ = lp_zhc__lean_Zhc_BlockAlgebra_Tracer_inputCtInteger(v___x_2236_, v_si_2237_, v___y_2238_);
if (lean_obj_tag(v___x_2240_) == 0)
{
lean_object* v_a_2241_; lean_object* v___x_2242_; 
v_a_2241_ = lean_ctor_get(v___x_2240_, 0);
lean_inc(v_a_2241_);
lean_dec_ref_known(v___x_2240_, 1);
v___x_2242_ = lp_zhc__lean_Zhc_BlockAlgebra_Tracer_inputCtInteger(v___x_2236_, v_si_2237_, v___y_2238_);
if (lean_obj_tag(v___x_2242_) == 0)
{
lean_object* v_a_2243_; lean_object* v___x_2244_; 
v_a_2243_ = lean_ctor_get(v___x_2242_, 0);
lean_inc(v_a_2243_);
lean_dec_ref_known(v___x_2242_, 1);
v___x_2244_ = lp_zhc__lean_Zhc_Iops_addHillisSteele___at___00Zhc_Iops_addHillisSteeleCircuit_spec__0(v_si_2237_, v_a_2241_, v_a_2243_, v___y_2238_);
if (lean_obj_tag(v___x_2244_) == 0)
{
lean_object* v_a_2245_; lean_object* v___x_2246_; 
v_a_2245_ = lean_ctor_get(v___x_2244_, 0);
lean_inc(v_a_2245_);
lean_dec_ref_known(v___x_2244_, 1);
v___x_2246_ = lp_zhc__lean_Zhc_BlockAlgebra_Tracer_outputCtInteger___redArg(v_a_2245_, v___y_2238_);
lean_dec(v_a_2245_);
return v___x_2246_;
}
else
{
lean_object* v_a_2247_; lean_object* v___x_2249_; uint8_t v_isShared_2250_; uint8_t v_isSharedCheck_2254_; 
v_a_2247_ = lean_ctor_get(v___x_2244_, 0);
v_isSharedCheck_2254_ = !lean_is_exclusive(v___x_2244_);
if (v_isSharedCheck_2254_ == 0)
{
v___x_2249_ = v___x_2244_;
v_isShared_2250_ = v_isSharedCheck_2254_;
goto v_resetjp_2248_;
}
else
{
lean_inc(v_a_2247_);
lean_dec(v___x_2244_);
v___x_2249_ = lean_box(0);
v_isShared_2250_ = v_isSharedCheck_2254_;
goto v_resetjp_2248_;
}
v_resetjp_2248_:
{
lean_object* v___x_2252_; 
if (v_isShared_2250_ == 0)
{
v___x_2252_ = v___x_2249_;
goto v_reusejp_2251_;
}
else
{
lean_object* v_reuseFailAlloc_2253_; 
v_reuseFailAlloc_2253_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2253_, 0, v_a_2247_);
v___x_2252_ = v_reuseFailAlloc_2253_;
goto v_reusejp_2251_;
}
v_reusejp_2251_:
{
return v___x_2252_;
}
}
}
}
else
{
lean_object* v_a_2255_; lean_object* v___x_2257_; uint8_t v_isShared_2258_; uint8_t v_isSharedCheck_2262_; 
lean_dec(v_a_2241_);
lean_dec(v_si_2237_);
v_a_2255_ = lean_ctor_get(v___x_2242_, 0);
v_isSharedCheck_2262_ = !lean_is_exclusive(v___x_2242_);
if (v_isSharedCheck_2262_ == 0)
{
v___x_2257_ = v___x_2242_;
v_isShared_2258_ = v_isSharedCheck_2262_;
goto v_resetjp_2256_;
}
else
{
lean_inc(v_a_2255_);
lean_dec(v___x_2242_);
v___x_2257_ = lean_box(0);
v_isShared_2258_ = v_isSharedCheck_2262_;
goto v_resetjp_2256_;
}
v_resetjp_2256_:
{
lean_object* v___x_2260_; 
if (v_isShared_2258_ == 0)
{
v___x_2260_ = v___x_2257_;
goto v_reusejp_2259_;
}
else
{
lean_object* v_reuseFailAlloc_2261_; 
v_reuseFailAlloc_2261_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2261_, 0, v_a_2255_);
v___x_2260_ = v_reuseFailAlloc_2261_;
goto v_reusejp_2259_;
}
v_reusejp_2259_:
{
return v___x_2260_;
}
}
}
}
else
{
lean_object* v_a_2263_; lean_object* v___x_2265_; uint8_t v_isShared_2266_; uint8_t v_isSharedCheck_2270_; 
lean_dec(v_si_2237_);
v_a_2263_ = lean_ctor_get(v___x_2240_, 0);
v_isSharedCheck_2270_ = !lean_is_exclusive(v___x_2240_);
if (v_isSharedCheck_2270_ == 0)
{
v___x_2265_ = v___x_2240_;
v_isShared_2266_ = v_isSharedCheck_2270_;
goto v_resetjp_2264_;
}
else
{
lean_inc(v_a_2263_);
lean_dec(v___x_2240_);
v___x_2265_ = lean_box(0);
v_isShared_2266_ = v_isSharedCheck_2270_;
goto v_resetjp_2264_;
}
v_resetjp_2264_:
{
lean_object* v___x_2268_; 
if (v_isShared_2266_ == 0)
{
v___x_2268_ = v___x_2265_;
goto v_reusejp_2267_;
}
else
{
lean_object* v_reuseFailAlloc_2269_; 
v_reuseFailAlloc_2269_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2269_, 0, v_a_2263_);
v___x_2268_ = v_reuseFailAlloc_2269_;
goto v_reusejp_2267_;
}
v_reusejp_2267_:
{
return v___x_2268_;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_addHillisSteeleCircuit___lam__0___boxed(lean_object* v___x_2271_, lean_object* v_si_2272_, lean_object* v___y_2273_, lean_object* v___y_2274_){
_start:
{
lean_object* v_res_2275_; 
v_res_2275_ = lp_zhc__lean_Zhc_Iops_addHillisSteeleCircuit___lam__0(v___x_2271_, v_si_2272_, v___y_2273_);
lean_dec(v___y_2273_);
lean_dec_ref(v___x_2271_);
return v_res_2275_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_addHillisSteeleCircuit(lean_object* v_si_2276_){
_start:
{
lean_object* v___x_2278_; lean_object* v___f_2279_; lean_object* v___x_2280_; 
v___x_2278_ = ((lean_object*)(lp_zhc__lean_Zhc_Iops_HillisSteele_extractPropGroupLut___closed__0));
v___f_2279_ = lean_alloc_closure((void*)(lp_zhc__lean_Zhc_Iops_addHillisSteeleCircuit___lam__0___boxed), 4, 2);
lean_closure_set(v___f_2279_, 0, v___x_2278_);
lean_closure_set(v___f_2279_, 1, v_si_2276_);
v___x_2280_ = lp_zhc__lean_Zhc_BlockAlgebra_Tracer_emit(v___x_2278_, v___f_2279_);
return v___x_2280_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_addHillisSteeleCircuit___boxed(lean_object* v_si_2281_, lean_object* v_a_2282_){
_start:
{
lean_object* v_res_2283_; 
v_res_2283_ = lp_zhc__lean_Zhc_Iops_addHillisSteeleCircuit(v_si_2281_);
return v_res_2283_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_List_mapM_loop___at___00Zhc_Iops_HillisSteele_rawSums___at___00Zhc_Iops_addHillisSteele___at___00Zhc_Iops_addHillisSteeleCircuit_spec__0_spec__0_spec__1(lean_object* v_si_2284_, lean_object* v_x_2285_, lean_object* v_y_2286_, lean_object* v_x_2287_, lean_object* v_x_2288_, lean_object* v___y_2289_){
_start:
{
lean_object* v___x_2291_; 
v___x_2291_ = lp_zhc__lean_List_mapM_loop___at___00Zhc_Iops_HillisSteele_rawSums___at___00Zhc_Iops_addHillisSteele___at___00Zhc_Iops_addHillisSteeleCircuit_spec__0_spec__0_spec__1___redArg(v_x_2285_, v_y_2286_, v_x_2287_, v_x_2288_, v___y_2289_);
return v___x_2291_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_List_mapM_loop___at___00Zhc_Iops_HillisSteele_rawSums___at___00Zhc_Iops_addHillisSteele___at___00Zhc_Iops_addHillisSteeleCircuit_spec__0_spec__0_spec__1___boxed(lean_object* v_si_2292_, lean_object* v_x_2293_, lean_object* v_y_2294_, lean_object* v_x_2295_, lean_object* v_x_2296_, lean_object* v___y_2297_, lean_object* v___y_2298_){
_start:
{
lean_object* v_res_2299_; 
v_res_2299_ = lp_zhc__lean_List_mapM_loop___at___00Zhc_Iops_HillisSteele_rawSums___at___00Zhc_Iops_addHillisSteele___at___00Zhc_Iops_addHillisSteeleCircuit_spec__0_spec__0_spec__1(v_si_2292_, v_x_2293_, v_y_2294_, v_x_2295_, v_x_2296_, v___y_2297_);
lean_dec(v___y_2297_);
lean_dec(v_si_2292_);
return v_res_2299_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_List_forIn_x27_loop___at___00Zhc_Iops_HillisSteele_groupCarries___at___00Zhc_Iops_addHillisSteele___at___00Zhc_Iops_addHillisSteeleCircuit_spec__0_spec__3_spec__8(lean_object* v_as_2300_, lean_object* v_as_x27_2301_, lean_object* v_b_2302_, lean_object* v_a_2303_, lean_object* v___y_2304_){
_start:
{
lean_object* v___x_2306_; 
v___x_2306_ = lp_zhc__lean_List_forIn_x27_loop___at___00Zhc_Iops_HillisSteele_groupCarries___at___00Zhc_Iops_addHillisSteele___at___00Zhc_Iops_addHillisSteeleCircuit_spec__0_spec__3_spec__8___redArg(v_as_x27_2301_, v_b_2302_, v___y_2304_);
return v___x_2306_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_List_forIn_x27_loop___at___00Zhc_Iops_HillisSteele_groupCarries___at___00Zhc_Iops_addHillisSteele___at___00Zhc_Iops_addHillisSteeleCircuit_spec__0_spec__3_spec__8___boxed(lean_object* v_as_2307_, lean_object* v_as_x27_2308_, lean_object* v_b_2309_, lean_object* v_a_2310_, lean_object* v___y_2311_, lean_object* v___y_2312_){
_start:
{
lean_object* v_res_2313_; 
v_res_2313_ = lp_zhc__lean_List_forIn_x27_loop___at___00Zhc_Iops_HillisSteele_groupCarries___at___00Zhc_Iops_addHillisSteele___at___00Zhc_Iops_addHillisSteeleCircuit_spec__0_spec__3_spec__8(v_as_2307_, v_as_x27_2308_, v_b_2309_, v_a_2310_, v___y_2311_);
lean_dec(v___y_2311_);
lean_dec(v_as_x27_2308_);
lean_dec(v_as_2307_);
return v_res_2313_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_List_forIn_x27_loop___at___00Zhc_Iops_HillisSteele_joinBlocks___at___00Zhc_Iops_addHillisSteele___at___00Zhc_Iops_addHillisSteeleCircuit_spec__0_spec__6_spec__15(lean_object* v_si_2314_, lean_object* v_as_2315_, lean_object* v_as_x27_2316_, lean_object* v_b_2317_, lean_object* v_a_2318_, lean_object* v___y_2319_){
_start:
{
lean_object* v___x_2321_; 
v___x_2321_ = lp_zhc__lean_List_forIn_x27_loop___at___00Zhc_Iops_HillisSteele_joinBlocks___at___00Zhc_Iops_addHillisSteele___at___00Zhc_Iops_addHillisSteeleCircuit_spec__0_spec__6_spec__15___redArg(v_as_x27_2316_, v_b_2317_, v___y_2319_);
return v___x_2321_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_List_forIn_x27_loop___at___00Zhc_Iops_HillisSteele_joinBlocks___at___00Zhc_Iops_addHillisSteele___at___00Zhc_Iops_addHillisSteeleCircuit_spec__0_spec__6_spec__15___boxed(lean_object* v_si_2322_, lean_object* v_as_2323_, lean_object* v_as_x27_2324_, lean_object* v_b_2325_, lean_object* v_a_2326_, lean_object* v___y_2327_, lean_object* v___y_2328_){
_start:
{
lean_object* v_res_2329_; 
v_res_2329_ = lp_zhc__lean_List_forIn_x27_loop___at___00Zhc_Iops_HillisSteele_joinBlocks___at___00Zhc_Iops_addHillisSteele___at___00Zhc_Iops_addHillisSteeleCircuit_spec__0_spec__6_spec__15(v_si_2322_, v_as_2323_, v_as_x27_2324_, v_b_2325_, v_a_2326_, v___y_2327_);
lean_dec(v___y_2327_);
lean_dec(v_as_x27_2324_);
lean_dec(v_as_2323_);
lean_dec(v_si_2322_);
return v_res_2329_;
}
}
lean_object* initialize_Init(uint8_t builtin);
lean_object* initialize_Init(uint8_t builtin);
lean_object* initialize_zhc__lean_Zhc_BlockAlgebra_Class(uint8_t builtin);
lean_object* initialize_zhc__lean_Zhc_BlockAlgebra_Model_Instance(uint8_t builtin);
lean_object* initialize_zhc__lean_Zhc_BlockAlgebra_Tracer_Instance(uint8_t builtin);
lean_object* initialize_zhc__lean_Zhc_Iops_AddRippleCarry_Impl(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_zhc__lean_Zhc_Iops_AddHillisSteele_Impl(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
lean_initialize_runtime_module();
res = initialize_Init(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_zhc__lean_Zhc_BlockAlgebra_Class(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_zhc__lean_Zhc_BlockAlgebra_Model_Instance(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_zhc__lean_Zhc_BlockAlgebra_Tracer_Instance(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_zhc__lean_Zhc_Iops_AddRippleCarry_Impl(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
lp_zhc__lean_Zhc_Iops_HillisSteele_reduceCarryPadLut = _init_lp_zhc__lean_Zhc_Iops_HillisSteele_reduceCarryPadLut();
lean_mark_persistent(lp_zhc__lean_Zhc_Iops_HillisSteele_reduceCarryPadLut);
lp_zhc__lean_Zhc_Iops_HillisSteele_solvePropLut = _init_lp_zhc__lean_Zhc_Iops_HillisSteele_solvePropLut();
lean_mark_persistent(lp_zhc__lean_Zhc_Iops_HillisSteele_solvePropLut);
lp_zhc__lean_Zhc_Iops_HillisSteele_solvePropCarryLut = _init_lp_zhc__lean_Zhc_Iops_HillisSteele_solvePropCarryLut();
lean_mark_persistent(lp_zhc__lean_Zhc_Iops_HillisSteele_solvePropCarryLut);
lp_zhc__lean_Zhc_Iops_HillisSteele_msgOnlyLut = _init_lp_zhc__lean_Zhc_Iops_HillisSteele_msgOnlyLut();
lean_mark_persistent(lp_zhc__lean_Zhc_Iops_HillisSteele_msgOnlyLut);
return lean_io_result_mk_ok(lean_box(0));
}
#ifdef __cplusplus
}
#endif
