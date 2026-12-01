// Lean compiler output
// Module: Zhc.Iops.AddRippleCarry.Impl
// Imports: public import Init public meta import Init public import Zhc.BlockAlgebra.Class public import Zhc.BlockAlgebra.Model.Instance public import Zhc.BlockAlgebra.Tracer.Instance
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
lean_object* lp_zhc__lean_Zhc_Model_CiphertextBlock_doMaskMessage(lean_object*, lean_object*);
lean_object* lp_zhc__lean_Zhc_Model_CiphertextBlock_digits(lean_object*, lean_object*, lean_object*);
lean_object* lp_zhc__lean_Zhc_Model_CiphertextBlock_ofNat(lean_object*, lean_object*);
lean_object* l_List_finRange(lean_object*);
lean_object* l_List_get___redArg(lean_object*, lean_object*);
lean_object* lp_zhc__lean_Zhc_Model_Operators_add(lean_object*, lean_object*, lean_object*);
lean_object* lp_zhc__lean_Zhc_Model_CiphertextBlock_doMoveCarryToMessage(lean_object*, lean_object*);
lean_object* lp_zhc__lean_Zhc_Model_Lut2_fromFn(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lp_zhc__lean_Zhc_Model_ManyLut_output(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lp_zhc__lean_Zhc_Model_CiphertextInteger_setBlock___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_List_forIn_x27_loop___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lp_zhc__lean_Zhc_BlockAlgebra_Tracer_inputCtInteger(lean_object*, lean_object*, lean_object*);
lean_object* lp_zhc__lean_Zhc_BlockAlgebra_Tracer_declareInteger(lean_object*, lean_object*, lean_object*);
lean_object* lp_zhc__lean_Zhc_BlockAlgebra_Tracer_letCtBlock(lean_object*, lean_object*, lean_object*);
lean_object* lp_zhc__lean_Zhc_BlockAlgebra_Tracer_extractCtBlock___redArg(lean_object*, lean_object*, lean_object*);
lean_object* lp_zhc__lean_Zhc_BlockAlgebra_Tracer_addCt(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lp_zhc__lean_Zhc_BlockAlgebra_Tracer_pbs2(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lp_zhc__lean_Zhc_BlockAlgebra_Tracer_storeCtBlock___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lp_zhc__lean_Zhc_BlockAlgebra_Tracer_outputCtInteger___redArg(lean_object*, lean_object*);
lean_object* lp_zhc__lean_Zhc_BlockAlgebra_Tracer_emit(lean_object*, lean_object*);
static const lean_ctor_object lp_zhc__lean_Zhc_Iops_sb22___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(2) << 1) | 1)),((lean_object*)(((size_t)(2) << 1) | 1))}};
static const lean_object* lp_zhc__lean_Zhc_Iops_sb22___closed__0 = (const lean_object*)&lp_zhc__lean_Zhc_Iops_sb22___closed__0_value;
LEAN_EXPORT const lean_object* lp_zhc__lean_Zhc_Iops_sb22 = (const lean_object*)&lp_zhc__lean_Zhc_Iops_sb22___closed__0_value;
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_carryMsgLut___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_carryMsgLut___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_carryMsgLut___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_carryMsgLut___lam__1___boxed(lean_object*, lean_object*);
static const lean_closure_object lp_zhc__lean_Zhc_Iops_carryMsgLut___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)lp_zhc__lean_Zhc_Iops_carryMsgLut___lam__0___boxed, .m_arity = 2, .m_num_fixed = 1, .m_objs = {((lean_object*)&lp_zhc__lean_Zhc_Iops_sb22___closed__0_value)} };
static const lean_object* lp_zhc__lean_Zhc_Iops_carryMsgLut___closed__0 = (const lean_object*)&lp_zhc__lean_Zhc_Iops_carryMsgLut___closed__0_value;
static const lean_closure_object lp_zhc__lean_Zhc_Iops_carryMsgLut___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)lp_zhc__lean_Zhc_Iops_carryMsgLut___lam__1___boxed, .m_arity = 2, .m_num_fixed = 1, .m_objs = {((lean_object*)&lp_zhc__lean_Zhc_Iops_sb22___closed__0_value)} };
static const lean_object* lp_zhc__lean_Zhc_Iops_carryMsgLut___closed__1 = (const lean_object*)&lp_zhc__lean_Zhc_Iops_carryMsgLut___closed__1_value;
static const lean_string_object lp_zhc__lean_Zhc_Iops_carryMsgLut___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "CarryMsg"};
static const lean_object* lp_zhc__lean_Zhc_Iops_carryMsgLut___closed__2 = (const lean_object*)&lp_zhc__lean_Zhc_Iops_carryMsgLut___closed__2_value;
static lean_once_cell_t lp_zhc__lean_Zhc_Iops_carryMsgLut___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_zhc__lean_Zhc_Iops_carryMsgLut___closed__3;
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_carryMsgLut;
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_addRippleCarry___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_addRippleCarry___redArg___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_addRippleCarry___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_addRippleCarry___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_addRippleCarry___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_addRippleCarry___redArg___lam__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_addRippleCarry___redArg___lam__6(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_addRippleCarry___redArg___lam__7(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_addRippleCarry___redArg___lam__8(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_addRippleCarry___redArg___lam__9(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_addRippleCarry___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_addRippleCarry(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_List_forIn_x27_loop___at___00Zhc_Iops_addRippleCarry___at___00__private_Zhc_Iops_AddRippleCarry_Impl_0__Zhc_Iops_smoke8_spec__0_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_List_forIn_x27_loop___at___00Zhc_Iops_addRippleCarry___at___00__private_Zhc_Iops_AddRippleCarry_Impl_0__Zhc_Iops_smoke8_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t lp_zhc__lean_Zhc_Iops_addRippleCarry___at___00__private_Zhc_Iops_AddRippleCarry_Impl_0__Zhc_Iops_smoke8_spec__0___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_zhc__lean_Zhc_Iops_addRippleCarry___at___00__private_Zhc_Iops_AddRippleCarry_Impl_0__Zhc_Iops_smoke8_spec__0___closed__0;
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_addRippleCarry___at___00__private_Zhc_Iops_AddRippleCarry_Impl_0__Zhc_Iops_smoke8_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_addRippleCarry___at___00__private_Zhc_Iops_AddRippleCarry_Impl_0__Zhc_Iops_smoke8_spec__0___boxed(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t lp_zhc__lean___private_Zhc_Iops_AddRippleCarry_Impl_0__Zhc_Iops_smoke8___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_zhc__lean___private_Zhc_Iops_AddRippleCarry_Impl_0__Zhc_Iops_smoke8___closed__0;
static lean_once_cell_t lp_zhc__lean___private_Zhc_Iops_AddRippleCarry_Impl_0__Zhc_Iops_smoke8___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_zhc__lean___private_Zhc_Iops_AddRippleCarry_Impl_0__Zhc_Iops_smoke8___closed__1;
static lean_once_cell_t lp_zhc__lean___private_Zhc_Iops_AddRippleCarry_Impl_0__Zhc_Iops_smoke8___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_zhc__lean___private_Zhc_Iops_AddRippleCarry_Impl_0__Zhc_Iops_smoke8___closed__2;
LEAN_EXPORT lean_object* lp_zhc__lean___private_Zhc_Iops_AddRippleCarry_Impl_0__Zhc_Iops_smoke8;
LEAN_EXPORT lean_object* lp_zhc__lean_List_forIn_x27_loop___at___00Zhc_Iops_addRippleCarry___at___00__private_Zhc_Iops_AddRippleCarry_Impl_0__Zhc_Iops_smoke8_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_List_forIn_x27_loop___at___00Zhc_Iops_addRippleCarry___at___00__private_Zhc_Iops_AddRippleCarry_Impl_0__Zhc_Iops_smoke8_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t lp_zhc__lean___private_Zhc_Iops_AddRippleCarry_Impl_0__Zhc_Iops_smoke16___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_zhc__lean___private_Zhc_Iops_AddRippleCarry_Impl_0__Zhc_Iops_smoke16___closed__0;
static lean_once_cell_t lp_zhc__lean___private_Zhc_Iops_AddRippleCarry_Impl_0__Zhc_Iops_smoke16___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_zhc__lean___private_Zhc_Iops_AddRippleCarry_Impl_0__Zhc_Iops_smoke16___closed__1;
static lean_once_cell_t lp_zhc__lean___private_Zhc_Iops_AddRippleCarry_Impl_0__Zhc_Iops_smoke16___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_zhc__lean___private_Zhc_Iops_AddRippleCarry_Impl_0__Zhc_Iops_smoke16___closed__2;
LEAN_EXPORT lean_object* lp_zhc__lean___private_Zhc_Iops_AddRippleCarry_Impl_0__Zhc_Iops_smoke16;
LEAN_EXPORT lean_object* lp_zhc__lean_List_forIn_x27_loop___at___00Zhc_Iops_addRippleCarry___at___00Zhc_Iops_addRippleCarryCircuit_spec__0_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_List_forIn_x27_loop___at___00Zhc_Iops_addRippleCarry___at___00Zhc_Iops_addRippleCarryCircuit_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_addRippleCarry___at___00Zhc_Iops_addRippleCarryCircuit_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_addRippleCarry___at___00Zhc_Iops_addRippleCarryCircuit_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_addRippleCarryCircuit___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_addRippleCarryCircuit___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_addRippleCarryCircuit(lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_addRippleCarryCircuit___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_List_forIn_x27_loop___at___00Zhc_Iops_addRippleCarry___at___00Zhc_Iops_addRippleCarryCircuit_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_List_forIn_x27_loop___at___00Zhc_Iops_addRippleCarry___at___00Zhc_Iops_addRippleCarryCircuit_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_carryMsgLut___lam__0(lean_object* v___x_4_, lean_object* v_x_5_){
_start:
{
lean_object* v___x_6_; 
v___x_6_ = lp_zhc__lean_Zhc_Model_CiphertextBlock_doMoveCarryToMessage(v___x_4_, v_x_5_);
return v___x_6_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_carryMsgLut___lam__0___boxed(lean_object* v___x_7_, lean_object* v_x_8_){
_start:
{
lean_object* v_res_9_; 
v_res_9_ = lp_zhc__lean_Zhc_Iops_carryMsgLut___lam__0(v___x_7_, v_x_8_);
lean_dec(v_x_8_);
lean_dec_ref(v___x_7_);
return v_res_9_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_carryMsgLut___lam__1(lean_object* v___x_10_, lean_object* v_x_11_){
_start:
{
lean_object* v___x_12_; 
v___x_12_ = lp_zhc__lean_Zhc_Model_CiphertextBlock_doMaskMessage(v___x_10_, v_x_11_);
return v___x_12_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_carryMsgLut___lam__1___boxed(lean_object* v___x_13_, lean_object* v_x_14_){
_start:
{
lean_object* v_res_15_; 
v_res_15_ = lp_zhc__lean_Zhc_Iops_carryMsgLut___lam__1(v___x_13_, v_x_14_);
lean_dec(v_x_14_);
lean_dec_ref(v___x_13_);
return v_res_15_;
}
}
static lean_object* _init_lp_zhc__lean_Zhc_Iops_carryMsgLut___closed__3(void){
_start:
{
lean_object* v___f_21_; lean_object* v___f_22_; lean_object* v___x_23_; lean_object* v___x_24_; lean_object* v___x_25_; 
v___f_21_ = ((lean_object*)(lp_zhc__lean_Zhc_Iops_carryMsgLut___closed__1));
v___f_22_ = ((lean_object*)(lp_zhc__lean_Zhc_Iops_carryMsgLut___closed__0));
v___x_23_ = ((lean_object*)(lp_zhc__lean_Zhc_Iops_carryMsgLut___closed__2));
v___x_24_ = ((lean_object*)(lp_zhc__lean_Zhc_Iops_sb22___closed__0));
v___x_25_ = lp_zhc__lean_Zhc_Model_Lut2_fromFn(v___x_24_, v___x_23_, v___f_22_, v___f_21_);
return v___x_25_;
}
}
static lean_object* _init_lp_zhc__lean_Zhc_Iops_carryMsgLut(void){
_start:
{
lean_object* v___x_26_; 
v___x_26_ = lean_obj_once(&lp_zhc__lean_Zhc_Iops_carryMsgLut___closed__3, &lp_zhc__lean_Zhc_Iops_carryMsgLut___closed__3_once, _init_lp_zhc__lean_Zhc_Iops_carryMsgLut___closed__3);
return v___x_26_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_addRippleCarry___redArg___lam__0(lean_object* v_toPure_27_, lean_object* v_____s_28_){
_start:
{
lean_object* v_fst_29_; lean_object* v___x_30_; 
v_fst_29_ = lean_ctor_get(v_____s_28_, 0);
lean_inc(v_fst_29_);
lean_dec_ref(v_____s_28_);
v___x_30_ = lean_apply_2(v_toPure_27_, lean_box(0), v_fst_29_);
return v___x_30_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_addRippleCarry___redArg___lam__1(lean_object* v_fst_31_, lean_object* v_toPure_32_, lean_object* v_____x_33_){
_start:
{
lean_object* v___x_34_; lean_object* v___x_35_; lean_object* v___x_36_; 
v___x_34_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_34_, 0, v_____x_33_);
lean_ctor_set(v___x_34_, 1, v_fst_31_);
v___x_35_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_35_, 0, v___x_34_);
v___x_36_ = lean_apply_2(v_toPure_32_, lean_box(0), v___x_35_);
return v___x_36_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_addRippleCarry___redArg___lam__2(lean_object* v_toPure_37_, lean_object* v_storeCtBlock_38_, lean_object* v_si_39_, lean_object* v_fst_40_, lean_object* v_a_41_, lean_object* v_toBind_42_, lean_object* v_cm_43_){
_start:
{
lean_object* v_fst_44_; lean_object* v_snd_45_; lean_object* v___f_46_; lean_object* v___x_47_; lean_object* v___x_48_; 
v_fst_44_ = lean_ctor_get(v_cm_43_, 0);
lean_inc(v_fst_44_);
v_snd_45_ = lean_ctor_get(v_cm_43_, 1);
lean_inc(v_snd_45_);
lean_dec_ref(v_cm_43_);
v___f_46_ = lean_alloc_closure((void*)(lp_zhc__lean_Zhc_Iops_addRippleCarry___redArg___lam__1), 3, 2);
lean_closure_set(v___f_46_, 0, v_fst_44_);
lean_closure_set(v___f_46_, 1, v_toPure_37_);
v___x_47_ = lean_apply_4(v_storeCtBlock_38_, v_si_39_, v_fst_40_, v_a_41_, v_snd_45_);
v___x_48_ = lean_apply_4(v_toBind_42_, lean_box(0), lean_box(0), v___x_47_, v___f_46_);
return v___x_48_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_addRippleCarry___redArg___lam__3(lean_object* v_pbs2_49_, lean_object* v_toBind_50_, lean_object* v___f_51_, lean_object* v_s_52_){
_start:
{
lean_object* v___x_53_; lean_object* v___x_54_; lean_object* v___x_55_; 
v___x_53_ = lp_zhc__lean_Zhc_Iops_carryMsgLut;
v___x_54_ = lean_apply_2(v_pbs2_49_, v___x_53_, v_s_52_);
v___x_55_ = lean_apply_4(v_toBind_50_, lean_box(0), lean_box(0), v___x_54_, v___f_51_);
return v___x_55_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_addRippleCarry___redArg___lam__4(lean_object* v_addCt_56_, lean_object* v_snd_57_, lean_object* v_toBind_58_, lean_object* v___f_59_, lean_object* v_s_60_){
_start:
{
lean_object* v___x_61_; lean_object* v___x_62_; 
v___x_61_ = lean_apply_2(v_addCt_56_, v_s_60_, v_snd_57_);
v___x_62_ = lean_apply_4(v_toBind_58_, lean_box(0), lean_box(0), v___x_61_, v___f_59_);
return v___x_62_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_addRippleCarry___redArg___lam__5(lean_object* v_addCt_63_, lean_object* v_xi_64_, lean_object* v_toBind_65_, lean_object* v___f_66_, lean_object* v_yi_67_){
_start:
{
lean_object* v___x_68_; lean_object* v___x_69_; 
v___x_68_ = lean_apply_2(v_addCt_63_, v_xi_64_, v_yi_67_);
v___x_69_ = lean_apply_4(v_toBind_65_, lean_box(0), lean_box(0), v___x_68_, v___f_66_);
return v___x_69_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_addRippleCarry___redArg___lam__6(lean_object* v_addCt_70_, lean_object* v_toBind_71_, lean_object* v___f_72_, lean_object* v_extractCtBlock_73_, lean_object* v_si_74_, lean_object* v_y_75_, lean_object* v_a_76_, lean_object* v_xi_77_){
_start:
{
lean_object* v___f_78_; lean_object* v___x_79_; lean_object* v___x_80_; 
lean_inc(v_toBind_71_);
v___f_78_ = lean_alloc_closure((void*)(lp_zhc__lean_Zhc_Iops_addRippleCarry___redArg___lam__5), 5, 4);
lean_closure_set(v___f_78_, 0, v_addCt_70_);
lean_closure_set(v___f_78_, 1, v_xi_77_);
lean_closure_set(v___f_78_, 2, v_toBind_71_);
lean_closure_set(v___f_78_, 3, v___f_72_);
v___x_79_ = lean_apply_3(v_extractCtBlock_73_, v_si_74_, v_y_75_, v_a_76_);
v___x_80_ = lean_apply_4(v_toBind_71_, lean_box(0), lean_box(0), v___x_79_, v___f_78_);
return v___x_80_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_addRippleCarry___redArg___lam__7(lean_object* v_toPure_81_, lean_object* v_storeCtBlock_82_, lean_object* v_si_83_, lean_object* v_toBind_84_, lean_object* v_pbs2_85_, lean_object* v_addCt_86_, lean_object* v_extractCtBlock_87_, lean_object* v_y_88_, lean_object* v_x_89_, lean_object* v_a_90_, lean_object* v_x_91_, lean_object* v___y_92_){
_start:
{
lean_object* v_fst_93_; lean_object* v_snd_94_; lean_object* v___f_95_; lean_object* v___f_96_; lean_object* v___f_97_; lean_object* v___f_98_; lean_object* v___x_99_; lean_object* v___x_100_; 
v_fst_93_ = lean_ctor_get(v___y_92_, 0);
lean_inc(v_fst_93_);
v_snd_94_ = lean_ctor_get(v___y_92_, 1);
lean_inc(v_snd_94_);
lean_dec_ref(v___y_92_);
lean_inc_n(v_toBind_84_, 4);
lean_inc_n(v_a_90_, 2);
lean_inc_n(v_si_83_, 2);
v___f_95_ = lean_alloc_closure((void*)(lp_zhc__lean_Zhc_Iops_addRippleCarry___redArg___lam__2), 7, 6);
lean_closure_set(v___f_95_, 0, v_toPure_81_);
lean_closure_set(v___f_95_, 1, v_storeCtBlock_82_);
lean_closure_set(v___f_95_, 2, v_si_83_);
lean_closure_set(v___f_95_, 3, v_fst_93_);
lean_closure_set(v___f_95_, 4, v_a_90_);
lean_closure_set(v___f_95_, 5, v_toBind_84_);
v___f_96_ = lean_alloc_closure((void*)(lp_zhc__lean_Zhc_Iops_addRippleCarry___redArg___lam__3), 4, 3);
lean_closure_set(v___f_96_, 0, v_pbs2_85_);
lean_closure_set(v___f_96_, 1, v_toBind_84_);
lean_closure_set(v___f_96_, 2, v___f_95_);
lean_inc(v_addCt_86_);
v___f_97_ = lean_alloc_closure((void*)(lp_zhc__lean_Zhc_Iops_addRippleCarry___redArg___lam__4), 5, 4);
lean_closure_set(v___f_97_, 0, v_addCt_86_);
lean_closure_set(v___f_97_, 1, v_snd_94_);
lean_closure_set(v___f_97_, 2, v_toBind_84_);
lean_closure_set(v___f_97_, 3, v___f_96_);
lean_inc(v_extractCtBlock_87_);
v___f_98_ = lean_alloc_closure((void*)(lp_zhc__lean_Zhc_Iops_addRippleCarry___redArg___lam__6), 8, 7);
lean_closure_set(v___f_98_, 0, v_addCt_86_);
lean_closure_set(v___f_98_, 1, v_toBind_84_);
lean_closure_set(v___f_98_, 2, v___f_97_);
lean_closure_set(v___f_98_, 3, v_extractCtBlock_87_);
lean_closure_set(v___f_98_, 4, v_si_83_);
lean_closure_set(v___f_98_, 5, v_y_88_);
lean_closure_set(v___f_98_, 6, v_a_90_);
v___x_99_ = lean_apply_3(v_extractCtBlock_87_, v_si_83_, v_x_89_, v_a_90_);
v___x_100_ = lean_apply_4(v_toBind_84_, lean_box(0), lean_box(0), v___x_99_, v___f_98_);
return v___x_100_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_addRippleCarry___redArg___lam__8(lean_object* v_si_101_, lean_object* v_acc_102_, lean_object* v_inst_103_, lean_object* v___f_104_, lean_object* v_toBind_105_, lean_object* v___f_106_, lean_object* v_carry_107_){
_start:
{
lean_object* v___x_108_; lean_object* v___x_109_; lean_object* v___x_110_; lean_object* v___x_111_; 
v___x_108_ = l_List_finRange(v_si_101_);
v___x_109_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_109_, 0, v_acc_102_);
lean_ctor_set(v___x_109_, 1, v_carry_107_);
v___x_110_ = l_List_forIn_x27_loop___redArg(v_inst_103_, v___f_104_, v___x_108_, v___x_109_);
lean_dec(v___x_108_);
v___x_111_ = lean_apply_4(v_toBind_105_, lean_box(0), lean_box(0), v___x_110_, v___f_106_);
return v___x_111_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_addRippleCarry___redArg___lam__9(lean_object* v_si_112_, lean_object* v_inst_113_, lean_object* v___f_114_, lean_object* v_toBind_115_, lean_object* v___f_116_, lean_object* v_letCtBlock_117_, lean_object* v_acc_118_){
_start:
{
lean_object* v___f_119_; lean_object* v___x_120_; lean_object* v___x_121_; lean_object* v___x_122_; 
lean_inc(v_toBind_115_);
v___f_119_ = lean_alloc_closure((void*)(lp_zhc__lean_Zhc_Iops_addRippleCarry___redArg___lam__8), 7, 6);
lean_closure_set(v___f_119_, 0, v_si_112_);
lean_closure_set(v___f_119_, 1, v_acc_118_);
lean_closure_set(v___f_119_, 2, v_inst_113_);
lean_closure_set(v___f_119_, 3, v___f_114_);
lean_closure_set(v___f_119_, 4, v_toBind_115_);
lean_closure_set(v___f_119_, 5, v___f_116_);
v___x_120_ = lean_unsigned_to_nat(0u);
v___x_121_ = lean_apply_1(v_letCtBlock_117_, v___x_120_);
v___x_122_ = lean_apply_4(v_toBind_115_, lean_box(0), lean_box(0), v___x_121_, v___f_119_);
return v___x_122_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_addRippleCarry___redArg(lean_object* v_inst_123_, lean_object* v_A_124_, lean_object* v_si_125_, lean_object* v_x_126_, lean_object* v_y_127_){
_start:
{
lean_object* v_toApplicative_128_; lean_object* v_toBind_129_; lean_object* v_declareInteger_130_; lean_object* v_letCtBlock_131_; lean_object* v_addCt_132_; lean_object* v_extractCtBlock_133_; lean_object* v_storeCtBlock_134_; lean_object* v_pbs2_135_; lean_object* v_toPure_136_; lean_object* v___x_137_; lean_object* v___f_138_; lean_object* v___f_139_; lean_object* v___f_140_; lean_object* v___x_141_; 
v_toApplicative_128_ = lean_ctor_get(v_inst_123_, 0);
v_toBind_129_ = lean_ctor_get(v_inst_123_, 1);
lean_inc_n(v_toBind_129_, 3);
v_declareInteger_130_ = lean_ctor_get(v_A_124_, 0);
lean_inc(v_declareInteger_130_);
v_letCtBlock_131_ = lean_ctor_get(v_A_124_, 2);
lean_inc(v_letCtBlock_131_);
v_addCt_132_ = lean_ctor_get(v_A_124_, 3);
lean_inc(v_addCt_132_);
v_extractCtBlock_133_ = lean_ctor_get(v_A_124_, 11);
lean_inc(v_extractCtBlock_133_);
v_storeCtBlock_134_ = lean_ctor_get(v_A_124_, 13);
lean_inc(v_storeCtBlock_134_);
v_pbs2_135_ = lean_ctor_get(v_A_124_, 17);
lean_inc(v_pbs2_135_);
lean_dec_ref(v_A_124_);
v_toPure_136_ = lean_ctor_get(v_toApplicative_128_, 1);
lean_inc_n(v_si_125_, 2);
v___x_137_ = lean_apply_1(v_declareInteger_130_, v_si_125_);
lean_inc_n(v_toPure_136_, 2);
v___f_138_ = lean_alloc_closure((void*)(lp_zhc__lean_Zhc_Iops_addRippleCarry___redArg___lam__0), 2, 1);
lean_closure_set(v___f_138_, 0, v_toPure_136_);
v___f_139_ = lean_alloc_closure((void*)(lp_zhc__lean_Zhc_Iops_addRippleCarry___redArg___lam__7), 12, 9);
lean_closure_set(v___f_139_, 0, v_toPure_136_);
lean_closure_set(v___f_139_, 1, v_storeCtBlock_134_);
lean_closure_set(v___f_139_, 2, v_si_125_);
lean_closure_set(v___f_139_, 3, v_toBind_129_);
lean_closure_set(v___f_139_, 4, v_pbs2_135_);
lean_closure_set(v___f_139_, 5, v_addCt_132_);
lean_closure_set(v___f_139_, 6, v_extractCtBlock_133_);
lean_closure_set(v___f_139_, 7, v_y_127_);
lean_closure_set(v___f_139_, 8, v_x_126_);
v___f_140_ = lean_alloc_closure((void*)(lp_zhc__lean_Zhc_Iops_addRippleCarry___redArg___lam__9), 7, 6);
lean_closure_set(v___f_140_, 0, v_si_125_);
lean_closure_set(v___f_140_, 1, v_inst_123_);
lean_closure_set(v___f_140_, 2, v___f_139_);
lean_closure_set(v___f_140_, 3, v_toBind_129_);
lean_closure_set(v___f_140_, 4, v___f_138_);
lean_closure_set(v___f_140_, 5, v_letCtBlock_131_);
v___x_141_ = lean_apply_4(v_toBind_129_, lean_box(0), lean_box(0), v___x_137_, v___f_140_);
return v___x_141_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_addRippleCarry(lean_object* v_M_142_, lean_object* v_inst_143_, lean_object* v_A_144_, lean_object* v_si_145_, lean_object* v_x_146_, lean_object* v_y_147_){
_start:
{
lean_object* v___x_148_; 
v___x_148_ = lp_zhc__lean_Zhc_Iops_addRippleCarry___redArg(v_inst_143_, v_A_144_, v_si_145_, v_x_146_, v_y_147_);
return v___x_148_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_List_forIn_x27_loop___at___00Zhc_Iops_addRippleCarry___at___00__private_Zhc_Iops_AddRippleCarry_Impl_0__Zhc_Iops_smoke8_spec__0_spec__0___redArg(lean_object* v_x_149_, lean_object* v_y_150_, lean_object* v_as_x27_151_, lean_object* v_b_152_){
_start:
{
lean_object* v___x_153_; 
v___x_153_ = ((lean_object*)(lp_zhc__lean_Zhc_Iops_sb22___closed__0));
if (lean_obj_tag(v_as_x27_151_) == 0)
{
return v_b_152_;
}
else
{
lean_object* v_head_154_; lean_object* v_tail_155_; lean_object* v_fst_156_; lean_object* v_snd_157_; lean_object* v___x_159_; uint8_t v_isShared_160_; uint8_t v_isSharedCheck_175_; 
v_head_154_ = lean_ctor_get(v_as_x27_151_, 0);
v_tail_155_ = lean_ctor_get(v_as_x27_151_, 1);
v_fst_156_ = lean_ctor_get(v_b_152_, 0);
v_snd_157_ = lean_ctor_get(v_b_152_, 1);
v_isSharedCheck_175_ = !lean_is_exclusive(v_b_152_);
if (v_isSharedCheck_175_ == 0)
{
v___x_159_ = v_b_152_;
v_isShared_160_ = v_isSharedCheck_175_;
goto v_resetjp_158_;
}
else
{
lean_inc(v_snd_157_);
lean_inc(v_fst_156_);
lean_dec(v_b_152_);
v___x_159_ = lean_box(0);
v_isShared_160_ = v_isSharedCheck_175_;
goto v_resetjp_158_;
}
v_resetjp_158_:
{
lean_object* v___x_161_; lean_object* v___x_162_; lean_object* v___x_163_; lean_object* v___x_164_; lean_object* v___x_165_; lean_object* v___x_166_; lean_object* v___x_167_; lean_object* v___x_168_; lean_object* v___x_169_; lean_object* v___x_170_; lean_object* v___x_172_; 
lean_inc_n(v_head_154_, 3);
v___x_161_ = l_List_get___redArg(v_x_149_, v_head_154_);
v___x_162_ = l_List_get___redArg(v_y_150_, v_head_154_);
v___x_163_ = lp_zhc__lean_Zhc_Model_Operators_add(v___x_153_, v___x_161_, v___x_162_);
lean_dec(v___x_162_);
lean_dec(v___x_161_);
v___x_164_ = lp_zhc__lean_Zhc_Model_Operators_add(v___x_153_, v___x_163_, v_snd_157_);
lean_dec(v_snd_157_);
lean_dec(v___x_163_);
v___x_165_ = lp_zhc__lean_Zhc_Iops_carryMsgLut;
v___x_166_ = lean_unsigned_to_nat(1u);
v___x_167_ = lean_unsigned_to_nat(0u);
v___x_168_ = lp_zhc__lean_Zhc_Model_ManyLut_output(v___x_153_, v___x_166_, v___x_165_, v___x_164_, v___x_167_);
v___x_169_ = lp_zhc__lean_Zhc_Model_ManyLut_output(v___x_153_, v___x_166_, v___x_165_, v___x_164_, v___x_166_);
lean_dec(v___x_164_);
v___x_170_ = lp_zhc__lean_Zhc_Model_CiphertextInteger_setBlock___redArg(v_fst_156_, v_head_154_, v___x_169_);
if (v_isShared_160_ == 0)
{
lean_ctor_set(v___x_159_, 1, v___x_168_);
lean_ctor_set(v___x_159_, 0, v___x_170_);
v___x_172_ = v___x_159_;
goto v_reusejp_171_;
}
else
{
lean_object* v_reuseFailAlloc_174_; 
v_reuseFailAlloc_174_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_174_, 0, v___x_170_);
lean_ctor_set(v_reuseFailAlloc_174_, 1, v___x_168_);
v___x_172_ = v_reuseFailAlloc_174_;
goto v_reusejp_171_;
}
v_reusejp_171_:
{
v_as_x27_151_ = v_tail_155_;
v_b_152_ = v___x_172_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_List_forIn_x27_loop___at___00Zhc_Iops_addRippleCarry___at___00__private_Zhc_Iops_AddRippleCarry_Impl_0__Zhc_Iops_smoke8_spec__0_spec__0___redArg___boxed(lean_object* v_x_176_, lean_object* v_y_177_, lean_object* v_as_x27_178_, lean_object* v_b_179_){
_start:
{
lean_object* v_res_180_; 
v_res_180_ = lp_zhc__lean_List_forIn_x27_loop___at___00Zhc_Iops_addRippleCarry___at___00__private_Zhc_Iops_AddRippleCarry_Impl_0__Zhc_Iops_smoke8_spec__0_spec__0___redArg(v_x_176_, v_y_177_, v_as_x27_178_, v_b_179_);
lean_dec(v_as_x27_178_);
lean_dec(v_y_177_);
lean_dec(v_x_176_);
return v_res_180_;
}
}
static lean_object* _init_lp_zhc__lean_Zhc_Iops_addRippleCarry___at___00__private_Zhc_Iops_AddRippleCarry_Impl_0__Zhc_Iops_smoke8_spec__0___closed__0(void){
_start:
{
lean_object* v___x_181_; lean_object* v___x_182_; lean_object* v___x_183_; 
v___x_181_ = lean_unsigned_to_nat(0u);
v___x_182_ = ((lean_object*)(lp_zhc__lean_Zhc_Iops_sb22___closed__0));
v___x_183_ = lp_zhc__lean_Zhc_Model_CiphertextBlock_ofNat(v___x_182_, v___x_181_);
return v___x_183_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_addRippleCarry___at___00__private_Zhc_Iops_AddRippleCarry_Impl_0__Zhc_Iops_smoke8_spec__0(lean_object* v_si_184_, lean_object* v_x_185_, lean_object* v_y_186_){
_start:
{
lean_object* v___x_187_; lean_object* v___x_188_; lean_object* v___x_189_; lean_object* v___x_190_; lean_object* v___x_191_; lean_object* v___x_192_; lean_object* v___x_193_; lean_object* v_fst_194_; 
v___x_187_ = ((lean_object*)(lp_zhc__lean_Zhc_Iops_sb22___closed__0));
v___x_188_ = lean_unsigned_to_nat(0u);
v___x_189_ = lp_zhc__lean_Zhc_Model_CiphertextBlock_digits(v___x_187_, v_si_184_, v___x_188_);
v___x_190_ = lean_obj_once(&lp_zhc__lean_Zhc_Iops_addRippleCarry___at___00__private_Zhc_Iops_AddRippleCarry_Impl_0__Zhc_Iops_smoke8_spec__0___closed__0, &lp_zhc__lean_Zhc_Iops_addRippleCarry___at___00__private_Zhc_Iops_AddRippleCarry_Impl_0__Zhc_Iops_smoke8_spec__0___closed__0_once, _init_lp_zhc__lean_Zhc_Iops_addRippleCarry___at___00__private_Zhc_Iops_AddRippleCarry_Impl_0__Zhc_Iops_smoke8_spec__0___closed__0);
v___x_191_ = l_List_finRange(v_si_184_);
v___x_192_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_192_, 0, v___x_189_);
lean_ctor_set(v___x_192_, 1, v___x_190_);
v___x_193_ = lp_zhc__lean_List_forIn_x27_loop___at___00Zhc_Iops_addRippleCarry___at___00__private_Zhc_Iops_AddRippleCarry_Impl_0__Zhc_Iops_smoke8_spec__0_spec__0___redArg(v_x_185_, v_y_186_, v___x_191_, v___x_192_);
lean_dec(v___x_191_);
v_fst_194_ = lean_ctor_get(v___x_193_, 0);
lean_inc(v_fst_194_);
lean_dec_ref(v___x_193_);
return v_fst_194_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_addRippleCarry___at___00__private_Zhc_Iops_AddRippleCarry_Impl_0__Zhc_Iops_smoke8_spec__0___boxed(lean_object* v_si_195_, lean_object* v_x_196_, lean_object* v_y_197_){
_start:
{
lean_object* v_res_198_; 
v_res_198_ = lp_zhc__lean_Zhc_Iops_addRippleCarry___at___00__private_Zhc_Iops_AddRippleCarry_Impl_0__Zhc_Iops_smoke8_spec__0(v_si_195_, v_x_196_, v_y_197_);
lean_dec(v_y_197_);
lean_dec(v_x_196_);
return v_res_198_;
}
}
static lean_object* _init_lp_zhc__lean___private_Zhc_Iops_AddRippleCarry_Impl_0__Zhc_Iops_smoke8___closed__0(void){
_start:
{
lean_object* v___x_199_; lean_object* v___x_200_; lean_object* v___x_201_; lean_object* v___x_202_; 
v___x_199_ = lean_unsigned_to_nat(200u);
v___x_200_ = lean_unsigned_to_nat(4u);
v___x_201_ = ((lean_object*)(lp_zhc__lean_Zhc_Iops_sb22___closed__0));
v___x_202_ = lp_zhc__lean_Zhc_Model_CiphertextBlock_digits(v___x_201_, v___x_200_, v___x_199_);
return v___x_202_;
}
}
static lean_object* _init_lp_zhc__lean___private_Zhc_Iops_AddRippleCarry_Impl_0__Zhc_Iops_smoke8___closed__1(void){
_start:
{
lean_object* v___x_203_; lean_object* v___x_204_; lean_object* v___x_205_; lean_object* v___x_206_; 
v___x_203_ = lean_unsigned_to_nat(100u);
v___x_204_ = lean_unsigned_to_nat(4u);
v___x_205_ = ((lean_object*)(lp_zhc__lean_Zhc_Iops_sb22___closed__0));
v___x_206_ = lp_zhc__lean_Zhc_Model_CiphertextBlock_digits(v___x_205_, v___x_204_, v___x_203_);
return v___x_206_;
}
}
static lean_object* _init_lp_zhc__lean___private_Zhc_Iops_AddRippleCarry_Impl_0__Zhc_Iops_smoke8___closed__2(void){
_start:
{
lean_object* v___x_207_; lean_object* v___x_208_; lean_object* v___x_209_; lean_object* v___x_210_; 
v___x_207_ = lean_obj_once(&lp_zhc__lean___private_Zhc_Iops_AddRippleCarry_Impl_0__Zhc_Iops_smoke8___closed__1, &lp_zhc__lean___private_Zhc_Iops_AddRippleCarry_Impl_0__Zhc_Iops_smoke8___closed__1_once, _init_lp_zhc__lean___private_Zhc_Iops_AddRippleCarry_Impl_0__Zhc_Iops_smoke8___closed__1);
v___x_208_ = lean_obj_once(&lp_zhc__lean___private_Zhc_Iops_AddRippleCarry_Impl_0__Zhc_Iops_smoke8___closed__0, &lp_zhc__lean___private_Zhc_Iops_AddRippleCarry_Impl_0__Zhc_Iops_smoke8___closed__0_once, _init_lp_zhc__lean___private_Zhc_Iops_AddRippleCarry_Impl_0__Zhc_Iops_smoke8___closed__0);
v___x_209_ = lean_unsigned_to_nat(4u);
v___x_210_ = lp_zhc__lean_Zhc_Iops_addRippleCarry___at___00__private_Zhc_Iops_AddRippleCarry_Impl_0__Zhc_Iops_smoke8_spec__0(v___x_209_, v___x_208_, v___x_207_);
return v___x_210_;
}
}
static lean_object* _init_lp_zhc__lean___private_Zhc_Iops_AddRippleCarry_Impl_0__Zhc_Iops_smoke8(void){
_start:
{
lean_object* v___x_211_; 
v___x_211_ = lean_obj_once(&lp_zhc__lean___private_Zhc_Iops_AddRippleCarry_Impl_0__Zhc_Iops_smoke8___closed__2, &lp_zhc__lean___private_Zhc_Iops_AddRippleCarry_Impl_0__Zhc_Iops_smoke8___closed__2_once, _init_lp_zhc__lean___private_Zhc_Iops_AddRippleCarry_Impl_0__Zhc_Iops_smoke8___closed__2);
return v___x_211_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_List_forIn_x27_loop___at___00Zhc_Iops_addRippleCarry___at___00__private_Zhc_Iops_AddRippleCarry_Impl_0__Zhc_Iops_smoke8_spec__0_spec__0(lean_object* v_si_212_, lean_object* v_x_213_, lean_object* v_y_214_, lean_object* v_as_215_, lean_object* v_as_x27_216_, lean_object* v_b_217_, lean_object* v_a_218_){
_start:
{
lean_object* v___x_219_; 
v___x_219_ = lp_zhc__lean_List_forIn_x27_loop___at___00Zhc_Iops_addRippleCarry___at___00__private_Zhc_Iops_AddRippleCarry_Impl_0__Zhc_Iops_smoke8_spec__0_spec__0___redArg(v_x_213_, v_y_214_, v_as_x27_216_, v_b_217_);
return v___x_219_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_List_forIn_x27_loop___at___00Zhc_Iops_addRippleCarry___at___00__private_Zhc_Iops_AddRippleCarry_Impl_0__Zhc_Iops_smoke8_spec__0_spec__0___boxed(lean_object* v_si_220_, lean_object* v_x_221_, lean_object* v_y_222_, lean_object* v_as_223_, lean_object* v_as_x27_224_, lean_object* v_b_225_, lean_object* v_a_226_){
_start:
{
lean_object* v_res_227_; 
v_res_227_ = lp_zhc__lean_List_forIn_x27_loop___at___00Zhc_Iops_addRippleCarry___at___00__private_Zhc_Iops_AddRippleCarry_Impl_0__Zhc_Iops_smoke8_spec__0_spec__0(v_si_220_, v_x_221_, v_y_222_, v_as_223_, v_as_x27_224_, v_b_225_, v_a_226_);
lean_dec(v_as_x27_224_);
lean_dec(v_as_223_);
lean_dec(v_y_222_);
lean_dec(v_x_221_);
lean_dec(v_si_220_);
return v_res_227_;
}
}
static lean_object* _init_lp_zhc__lean___private_Zhc_Iops_AddRippleCarry_Impl_0__Zhc_Iops_smoke16___closed__0(void){
_start:
{
lean_object* v___x_228_; lean_object* v___x_229_; lean_object* v___x_230_; lean_object* v___x_231_; 
v___x_228_ = lean_unsigned_to_nat(60000u);
v___x_229_ = lean_unsigned_to_nat(8u);
v___x_230_ = ((lean_object*)(lp_zhc__lean_Zhc_Iops_sb22___closed__0));
v___x_231_ = lp_zhc__lean_Zhc_Model_CiphertextBlock_digits(v___x_230_, v___x_229_, v___x_228_);
return v___x_231_;
}
}
static lean_object* _init_lp_zhc__lean___private_Zhc_Iops_AddRippleCarry_Impl_0__Zhc_Iops_smoke16___closed__1(void){
_start:
{
lean_object* v___x_232_; lean_object* v___x_233_; lean_object* v___x_234_; lean_object* v___x_235_; 
v___x_232_ = lean_unsigned_to_nat(10000u);
v___x_233_ = lean_unsigned_to_nat(8u);
v___x_234_ = ((lean_object*)(lp_zhc__lean_Zhc_Iops_sb22___closed__0));
v___x_235_ = lp_zhc__lean_Zhc_Model_CiphertextBlock_digits(v___x_234_, v___x_233_, v___x_232_);
return v___x_235_;
}
}
static lean_object* _init_lp_zhc__lean___private_Zhc_Iops_AddRippleCarry_Impl_0__Zhc_Iops_smoke16___closed__2(void){
_start:
{
lean_object* v___x_236_; lean_object* v___x_237_; lean_object* v___x_238_; lean_object* v___x_239_; 
v___x_236_ = lean_obj_once(&lp_zhc__lean___private_Zhc_Iops_AddRippleCarry_Impl_0__Zhc_Iops_smoke16___closed__1, &lp_zhc__lean___private_Zhc_Iops_AddRippleCarry_Impl_0__Zhc_Iops_smoke16___closed__1_once, _init_lp_zhc__lean___private_Zhc_Iops_AddRippleCarry_Impl_0__Zhc_Iops_smoke16___closed__1);
v___x_237_ = lean_obj_once(&lp_zhc__lean___private_Zhc_Iops_AddRippleCarry_Impl_0__Zhc_Iops_smoke16___closed__0, &lp_zhc__lean___private_Zhc_Iops_AddRippleCarry_Impl_0__Zhc_Iops_smoke16___closed__0_once, _init_lp_zhc__lean___private_Zhc_Iops_AddRippleCarry_Impl_0__Zhc_Iops_smoke16___closed__0);
v___x_238_ = lean_unsigned_to_nat(8u);
v___x_239_ = lp_zhc__lean_Zhc_Iops_addRippleCarry___at___00__private_Zhc_Iops_AddRippleCarry_Impl_0__Zhc_Iops_smoke8_spec__0(v___x_238_, v___x_237_, v___x_236_);
return v___x_239_;
}
}
static lean_object* _init_lp_zhc__lean___private_Zhc_Iops_AddRippleCarry_Impl_0__Zhc_Iops_smoke16(void){
_start:
{
lean_object* v___x_240_; 
v___x_240_ = lean_obj_once(&lp_zhc__lean___private_Zhc_Iops_AddRippleCarry_Impl_0__Zhc_Iops_smoke16___closed__2, &lp_zhc__lean___private_Zhc_Iops_AddRippleCarry_Impl_0__Zhc_Iops_smoke16___closed__2_once, _init_lp_zhc__lean___private_Zhc_Iops_AddRippleCarry_Impl_0__Zhc_Iops_smoke16___closed__2);
return v___x_240_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_List_forIn_x27_loop___at___00Zhc_Iops_addRippleCarry___at___00Zhc_Iops_addRippleCarryCircuit_spec__0_spec__0___redArg(lean_object* v_x_241_, lean_object* v_y_242_, lean_object* v_as_x27_243_, lean_object* v_b_244_, lean_object* v___y_245_){
_start:
{
lean_object* v___x_247_; 
v___x_247_ = ((lean_object*)(lp_zhc__lean_Zhc_Iops_sb22___closed__0));
if (lean_obj_tag(v_as_x27_243_) == 0)
{
lean_object* v___x_248_; 
lean_dec(v_y_242_);
lean_dec(v_x_241_);
v___x_248_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_248_, 0, v_b_244_);
return v___x_248_;
}
else
{
lean_object* v_head_249_; lean_object* v_tail_250_; lean_object* v_fst_251_; lean_object* v_snd_252_; lean_object* v___x_253_; 
v_head_249_ = lean_ctor_get(v_as_x27_243_, 0);
v_tail_250_ = lean_ctor_get(v_as_x27_243_, 1);
v_fst_251_ = lean_ctor_get(v_b_244_, 0);
lean_inc(v_fst_251_);
v_snd_252_ = lean_ctor_get(v_b_244_, 1);
lean_inc(v_snd_252_);
lean_dec_ref(v_b_244_);
lean_inc(v_head_249_);
lean_inc(v_x_241_);
v___x_253_ = lp_zhc__lean_Zhc_BlockAlgebra_Tracer_extractCtBlock___redArg(v_x_241_, v_head_249_, v___y_245_);
if (lean_obj_tag(v___x_253_) == 0)
{
lean_object* v_a_254_; lean_object* v___x_255_; 
v_a_254_ = lean_ctor_get(v___x_253_, 0);
lean_inc(v_a_254_);
lean_dec_ref_known(v___x_253_, 1);
lean_inc(v_head_249_);
lean_inc(v_y_242_);
v___x_255_ = lp_zhc__lean_Zhc_BlockAlgebra_Tracer_extractCtBlock___redArg(v_y_242_, v_head_249_, v___y_245_);
if (lean_obj_tag(v___x_255_) == 0)
{
lean_object* v_a_256_; lean_object* v___x_257_; 
v_a_256_ = lean_ctor_get(v___x_255_, 0);
lean_inc(v_a_256_);
lean_dec_ref_known(v___x_255_, 1);
v___x_257_ = lp_zhc__lean_Zhc_BlockAlgebra_Tracer_addCt(v___x_247_, v_a_254_, v_a_256_, v___y_245_);
lean_dec(v_a_254_);
if (lean_obj_tag(v___x_257_) == 0)
{
lean_object* v_a_258_; lean_object* v___x_259_; 
v_a_258_ = lean_ctor_get(v___x_257_, 0);
lean_inc(v_a_258_);
lean_dec_ref_known(v___x_257_, 1);
v___x_259_ = lp_zhc__lean_Zhc_BlockAlgebra_Tracer_addCt(v___x_247_, v_a_258_, v_snd_252_, v___y_245_);
lean_dec(v_a_258_);
if (lean_obj_tag(v___x_259_) == 0)
{
lean_object* v_a_260_; lean_object* v___x_261_; lean_object* v___x_262_; 
v_a_260_ = lean_ctor_get(v___x_259_, 0);
lean_inc(v_a_260_);
lean_dec_ref_known(v___x_259_, 1);
v___x_261_ = lp_zhc__lean_Zhc_Iops_carryMsgLut;
v___x_262_ = lp_zhc__lean_Zhc_BlockAlgebra_Tracer_pbs2(v___x_247_, v___x_261_, v_a_260_, v___y_245_);
if (lean_obj_tag(v___x_262_) == 0)
{
lean_object* v_a_263_; lean_object* v_fst_264_; lean_object* v_snd_265_; lean_object* v___x_267_; uint8_t v_isShared_268_; uint8_t v_isSharedCheck_283_; 
v_a_263_ = lean_ctor_get(v___x_262_, 0);
lean_inc(v_a_263_);
lean_dec_ref_known(v___x_262_, 1);
v_fst_264_ = lean_ctor_get(v_a_263_, 0);
v_snd_265_ = lean_ctor_get(v_a_263_, 1);
v_isSharedCheck_283_ = !lean_is_exclusive(v_a_263_);
if (v_isSharedCheck_283_ == 0)
{
v___x_267_ = v_a_263_;
v_isShared_268_ = v_isSharedCheck_283_;
goto v_resetjp_266_;
}
else
{
lean_inc(v_snd_265_);
lean_inc(v_fst_264_);
lean_dec(v_a_263_);
v___x_267_ = lean_box(0);
v_isShared_268_ = v_isSharedCheck_283_;
goto v_resetjp_266_;
}
v_resetjp_266_:
{
lean_object* v___x_269_; 
lean_inc(v_head_249_);
v___x_269_ = lp_zhc__lean_Zhc_BlockAlgebra_Tracer_storeCtBlock___redArg(v_fst_251_, v_head_249_, v_snd_265_, v___y_245_);
if (lean_obj_tag(v___x_269_) == 0)
{
lean_object* v_a_270_; lean_object* v___x_272_; 
v_a_270_ = lean_ctor_get(v___x_269_, 0);
lean_inc(v_a_270_);
lean_dec_ref_known(v___x_269_, 1);
if (v_isShared_268_ == 0)
{
lean_ctor_set(v___x_267_, 1, v_fst_264_);
lean_ctor_set(v___x_267_, 0, v_a_270_);
v___x_272_ = v___x_267_;
goto v_reusejp_271_;
}
else
{
lean_object* v_reuseFailAlloc_274_; 
v_reuseFailAlloc_274_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_274_, 0, v_a_270_);
lean_ctor_set(v_reuseFailAlloc_274_, 1, v_fst_264_);
v___x_272_ = v_reuseFailAlloc_274_;
goto v_reusejp_271_;
}
v_reusejp_271_:
{
v_as_x27_243_ = v_tail_250_;
v_b_244_ = v___x_272_;
goto _start;
}
}
else
{
lean_object* v_a_275_; lean_object* v___x_277_; uint8_t v_isShared_278_; uint8_t v_isSharedCheck_282_; 
lean_del_object(v___x_267_);
lean_dec(v_fst_264_);
lean_dec(v_y_242_);
lean_dec(v_x_241_);
v_a_275_ = lean_ctor_get(v___x_269_, 0);
v_isSharedCheck_282_ = !lean_is_exclusive(v___x_269_);
if (v_isSharedCheck_282_ == 0)
{
v___x_277_ = v___x_269_;
v_isShared_278_ = v_isSharedCheck_282_;
goto v_resetjp_276_;
}
else
{
lean_inc(v_a_275_);
lean_dec(v___x_269_);
v___x_277_ = lean_box(0);
v_isShared_278_ = v_isSharedCheck_282_;
goto v_resetjp_276_;
}
v_resetjp_276_:
{
lean_object* v___x_280_; 
if (v_isShared_278_ == 0)
{
v___x_280_ = v___x_277_;
goto v_reusejp_279_;
}
else
{
lean_object* v_reuseFailAlloc_281_; 
v_reuseFailAlloc_281_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_281_, 0, v_a_275_);
v___x_280_ = v_reuseFailAlloc_281_;
goto v_reusejp_279_;
}
v_reusejp_279_:
{
return v___x_280_;
}
}
}
}
}
else
{
lean_dec(v_fst_251_);
lean_dec(v_y_242_);
lean_dec(v_x_241_);
return v___x_262_;
}
}
else
{
lean_object* v_a_284_; lean_object* v___x_286_; uint8_t v_isShared_287_; uint8_t v_isSharedCheck_291_; 
lean_dec(v_fst_251_);
lean_dec(v_y_242_);
lean_dec(v_x_241_);
v_a_284_ = lean_ctor_get(v___x_259_, 0);
v_isSharedCheck_291_ = !lean_is_exclusive(v___x_259_);
if (v_isSharedCheck_291_ == 0)
{
v___x_286_ = v___x_259_;
v_isShared_287_ = v_isSharedCheck_291_;
goto v_resetjp_285_;
}
else
{
lean_inc(v_a_284_);
lean_dec(v___x_259_);
v___x_286_ = lean_box(0);
v_isShared_287_ = v_isSharedCheck_291_;
goto v_resetjp_285_;
}
v_resetjp_285_:
{
lean_object* v___x_289_; 
if (v_isShared_287_ == 0)
{
v___x_289_ = v___x_286_;
goto v_reusejp_288_;
}
else
{
lean_object* v_reuseFailAlloc_290_; 
v_reuseFailAlloc_290_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_290_, 0, v_a_284_);
v___x_289_ = v_reuseFailAlloc_290_;
goto v_reusejp_288_;
}
v_reusejp_288_:
{
return v___x_289_;
}
}
}
}
else
{
lean_object* v_a_292_; lean_object* v___x_294_; uint8_t v_isShared_295_; uint8_t v_isSharedCheck_299_; 
lean_dec(v_snd_252_);
lean_dec(v_fst_251_);
lean_dec(v_y_242_);
lean_dec(v_x_241_);
v_a_292_ = lean_ctor_get(v___x_257_, 0);
v_isSharedCheck_299_ = !lean_is_exclusive(v___x_257_);
if (v_isSharedCheck_299_ == 0)
{
v___x_294_ = v___x_257_;
v_isShared_295_ = v_isSharedCheck_299_;
goto v_resetjp_293_;
}
else
{
lean_inc(v_a_292_);
lean_dec(v___x_257_);
v___x_294_ = lean_box(0);
v_isShared_295_ = v_isSharedCheck_299_;
goto v_resetjp_293_;
}
v_resetjp_293_:
{
lean_object* v___x_297_; 
if (v_isShared_295_ == 0)
{
v___x_297_ = v___x_294_;
goto v_reusejp_296_;
}
else
{
lean_object* v_reuseFailAlloc_298_; 
v_reuseFailAlloc_298_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_298_, 0, v_a_292_);
v___x_297_ = v_reuseFailAlloc_298_;
goto v_reusejp_296_;
}
v_reusejp_296_:
{
return v___x_297_;
}
}
}
}
else
{
lean_object* v_a_300_; lean_object* v___x_302_; uint8_t v_isShared_303_; uint8_t v_isSharedCheck_307_; 
lean_dec(v_a_254_);
lean_dec(v_snd_252_);
lean_dec(v_fst_251_);
lean_dec(v_y_242_);
lean_dec(v_x_241_);
v_a_300_ = lean_ctor_get(v___x_255_, 0);
v_isSharedCheck_307_ = !lean_is_exclusive(v___x_255_);
if (v_isSharedCheck_307_ == 0)
{
v___x_302_ = v___x_255_;
v_isShared_303_ = v_isSharedCheck_307_;
goto v_resetjp_301_;
}
else
{
lean_inc(v_a_300_);
lean_dec(v___x_255_);
v___x_302_ = lean_box(0);
v_isShared_303_ = v_isSharedCheck_307_;
goto v_resetjp_301_;
}
v_resetjp_301_:
{
lean_object* v___x_305_; 
if (v_isShared_303_ == 0)
{
v___x_305_ = v___x_302_;
goto v_reusejp_304_;
}
else
{
lean_object* v_reuseFailAlloc_306_; 
v_reuseFailAlloc_306_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_306_, 0, v_a_300_);
v___x_305_ = v_reuseFailAlloc_306_;
goto v_reusejp_304_;
}
v_reusejp_304_:
{
return v___x_305_;
}
}
}
}
else
{
lean_object* v_a_308_; lean_object* v___x_310_; uint8_t v_isShared_311_; uint8_t v_isSharedCheck_315_; 
lean_dec(v_snd_252_);
lean_dec(v_fst_251_);
lean_dec(v_y_242_);
lean_dec(v_x_241_);
v_a_308_ = lean_ctor_get(v___x_253_, 0);
v_isSharedCheck_315_ = !lean_is_exclusive(v___x_253_);
if (v_isSharedCheck_315_ == 0)
{
v___x_310_ = v___x_253_;
v_isShared_311_ = v_isSharedCheck_315_;
goto v_resetjp_309_;
}
else
{
lean_inc(v_a_308_);
lean_dec(v___x_253_);
v___x_310_ = lean_box(0);
v_isShared_311_ = v_isSharedCheck_315_;
goto v_resetjp_309_;
}
v_resetjp_309_:
{
lean_object* v___x_313_; 
if (v_isShared_311_ == 0)
{
v___x_313_ = v___x_310_;
goto v_reusejp_312_;
}
else
{
lean_object* v_reuseFailAlloc_314_; 
v_reuseFailAlloc_314_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_314_, 0, v_a_308_);
v___x_313_ = v_reuseFailAlloc_314_;
goto v_reusejp_312_;
}
v_reusejp_312_:
{
return v___x_313_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_List_forIn_x27_loop___at___00Zhc_Iops_addRippleCarry___at___00Zhc_Iops_addRippleCarryCircuit_spec__0_spec__0___redArg___boxed(lean_object* v_x_316_, lean_object* v_y_317_, lean_object* v_as_x27_318_, lean_object* v_b_319_, lean_object* v___y_320_, lean_object* v___y_321_){
_start:
{
lean_object* v_res_322_; 
v_res_322_ = lp_zhc__lean_List_forIn_x27_loop___at___00Zhc_Iops_addRippleCarry___at___00Zhc_Iops_addRippleCarryCircuit_spec__0_spec__0___redArg(v_x_316_, v_y_317_, v_as_x27_318_, v_b_319_, v___y_320_);
lean_dec(v___y_320_);
lean_dec(v_as_x27_318_);
return v_res_322_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_addRippleCarry___at___00Zhc_Iops_addRippleCarryCircuit_spec__0(lean_object* v_si_323_, lean_object* v_x_324_, lean_object* v_y_325_, lean_object* v___y_326_){
_start:
{
lean_object* v___x_328_; lean_object* v___x_329_; 
v___x_328_ = ((lean_object*)(lp_zhc__lean_Zhc_Iops_sb22___closed__0));
v___x_329_ = lp_zhc__lean_Zhc_BlockAlgebra_Tracer_declareInteger(v___x_328_, v_si_323_, v___y_326_);
if (lean_obj_tag(v___x_329_) == 0)
{
lean_object* v_a_330_; lean_object* v___x_331_; lean_object* v___x_332_; 
v_a_330_ = lean_ctor_get(v___x_329_, 0);
lean_inc(v_a_330_);
lean_dec_ref_known(v___x_329_, 1);
v___x_331_ = lean_unsigned_to_nat(0u);
v___x_332_ = lp_zhc__lean_Zhc_BlockAlgebra_Tracer_letCtBlock(v___x_328_, v___x_331_, v___y_326_);
if (lean_obj_tag(v___x_332_) == 0)
{
lean_object* v_a_333_; lean_object* v___x_334_; lean_object* v___x_335_; lean_object* v___x_336_; 
v_a_333_ = lean_ctor_get(v___x_332_, 0);
lean_inc(v_a_333_);
lean_dec_ref_known(v___x_332_, 1);
v___x_334_ = l_List_finRange(v_si_323_);
v___x_335_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_335_, 0, v_a_330_);
lean_ctor_set(v___x_335_, 1, v_a_333_);
v___x_336_ = lp_zhc__lean_List_forIn_x27_loop___at___00Zhc_Iops_addRippleCarry___at___00Zhc_Iops_addRippleCarryCircuit_spec__0_spec__0___redArg(v_x_324_, v_y_325_, v___x_334_, v___x_335_, v___y_326_);
lean_dec(v___x_334_);
if (lean_obj_tag(v___x_336_) == 0)
{
lean_object* v_a_337_; lean_object* v___x_339_; uint8_t v_isShared_340_; uint8_t v_isSharedCheck_345_; 
v_a_337_ = lean_ctor_get(v___x_336_, 0);
v_isSharedCheck_345_ = !lean_is_exclusive(v___x_336_);
if (v_isSharedCheck_345_ == 0)
{
v___x_339_ = v___x_336_;
v_isShared_340_ = v_isSharedCheck_345_;
goto v_resetjp_338_;
}
else
{
lean_inc(v_a_337_);
lean_dec(v___x_336_);
v___x_339_ = lean_box(0);
v_isShared_340_ = v_isSharedCheck_345_;
goto v_resetjp_338_;
}
v_resetjp_338_:
{
lean_object* v_fst_341_; lean_object* v___x_343_; 
v_fst_341_ = lean_ctor_get(v_a_337_, 0);
lean_inc(v_fst_341_);
lean_dec(v_a_337_);
if (v_isShared_340_ == 0)
{
lean_ctor_set(v___x_339_, 0, v_fst_341_);
v___x_343_ = v___x_339_;
goto v_reusejp_342_;
}
else
{
lean_object* v_reuseFailAlloc_344_; 
v_reuseFailAlloc_344_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_344_, 0, v_fst_341_);
v___x_343_ = v_reuseFailAlloc_344_;
goto v_reusejp_342_;
}
v_reusejp_342_:
{
return v___x_343_;
}
}
}
else
{
lean_object* v_a_346_; lean_object* v___x_348_; uint8_t v_isShared_349_; uint8_t v_isSharedCheck_353_; 
v_a_346_ = lean_ctor_get(v___x_336_, 0);
v_isSharedCheck_353_ = !lean_is_exclusive(v___x_336_);
if (v_isSharedCheck_353_ == 0)
{
v___x_348_ = v___x_336_;
v_isShared_349_ = v_isSharedCheck_353_;
goto v_resetjp_347_;
}
else
{
lean_inc(v_a_346_);
lean_dec(v___x_336_);
v___x_348_ = lean_box(0);
v_isShared_349_ = v_isSharedCheck_353_;
goto v_resetjp_347_;
}
v_resetjp_347_:
{
lean_object* v___x_351_; 
if (v_isShared_349_ == 0)
{
v___x_351_ = v___x_348_;
goto v_reusejp_350_;
}
else
{
lean_object* v_reuseFailAlloc_352_; 
v_reuseFailAlloc_352_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_352_, 0, v_a_346_);
v___x_351_ = v_reuseFailAlloc_352_;
goto v_reusejp_350_;
}
v_reusejp_350_:
{
return v___x_351_;
}
}
}
}
else
{
lean_dec(v_a_330_);
lean_dec(v_y_325_);
lean_dec(v_x_324_);
lean_dec(v_si_323_);
return v___x_332_;
}
}
else
{
lean_dec(v_y_325_);
lean_dec(v_x_324_);
lean_dec(v_si_323_);
return v___x_329_;
}
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_addRippleCarry___at___00Zhc_Iops_addRippleCarryCircuit_spec__0___boxed(lean_object* v_si_354_, lean_object* v_x_355_, lean_object* v_y_356_, lean_object* v___y_357_, lean_object* v___y_358_){
_start:
{
lean_object* v_res_359_; 
v_res_359_ = lp_zhc__lean_Zhc_Iops_addRippleCarry___at___00Zhc_Iops_addRippleCarryCircuit_spec__0(v_si_354_, v_x_355_, v_y_356_, v___y_357_);
lean_dec(v___y_357_);
return v_res_359_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_addRippleCarryCircuit___lam__0(lean_object* v___x_360_, lean_object* v_si_361_, lean_object* v___y_362_){
_start:
{
lean_object* v___x_364_; 
v___x_364_ = lp_zhc__lean_Zhc_BlockAlgebra_Tracer_inputCtInteger(v___x_360_, v_si_361_, v___y_362_);
if (lean_obj_tag(v___x_364_) == 0)
{
lean_object* v_a_365_; lean_object* v___x_366_; 
v_a_365_ = lean_ctor_get(v___x_364_, 0);
lean_inc(v_a_365_);
lean_dec_ref_known(v___x_364_, 1);
v___x_366_ = lp_zhc__lean_Zhc_BlockAlgebra_Tracer_inputCtInteger(v___x_360_, v_si_361_, v___y_362_);
if (lean_obj_tag(v___x_366_) == 0)
{
lean_object* v_a_367_; lean_object* v___x_368_; 
v_a_367_ = lean_ctor_get(v___x_366_, 0);
lean_inc(v_a_367_);
lean_dec_ref_known(v___x_366_, 1);
v___x_368_ = lp_zhc__lean_Zhc_Iops_addRippleCarry___at___00Zhc_Iops_addRippleCarryCircuit_spec__0(v_si_361_, v_a_365_, v_a_367_, v___y_362_);
if (lean_obj_tag(v___x_368_) == 0)
{
lean_object* v_a_369_; lean_object* v___x_370_; 
v_a_369_ = lean_ctor_get(v___x_368_, 0);
lean_inc(v_a_369_);
lean_dec_ref_known(v___x_368_, 1);
v___x_370_ = lp_zhc__lean_Zhc_BlockAlgebra_Tracer_outputCtInteger___redArg(v_a_369_, v___y_362_);
lean_dec(v_a_369_);
return v___x_370_;
}
else
{
lean_object* v_a_371_; lean_object* v___x_373_; uint8_t v_isShared_374_; uint8_t v_isSharedCheck_378_; 
v_a_371_ = lean_ctor_get(v___x_368_, 0);
v_isSharedCheck_378_ = !lean_is_exclusive(v___x_368_);
if (v_isSharedCheck_378_ == 0)
{
v___x_373_ = v___x_368_;
v_isShared_374_ = v_isSharedCheck_378_;
goto v_resetjp_372_;
}
else
{
lean_inc(v_a_371_);
lean_dec(v___x_368_);
v___x_373_ = lean_box(0);
v_isShared_374_ = v_isSharedCheck_378_;
goto v_resetjp_372_;
}
v_resetjp_372_:
{
lean_object* v___x_376_; 
if (v_isShared_374_ == 0)
{
v___x_376_ = v___x_373_;
goto v_reusejp_375_;
}
else
{
lean_object* v_reuseFailAlloc_377_; 
v_reuseFailAlloc_377_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_377_, 0, v_a_371_);
v___x_376_ = v_reuseFailAlloc_377_;
goto v_reusejp_375_;
}
v_reusejp_375_:
{
return v___x_376_;
}
}
}
}
else
{
lean_object* v_a_379_; lean_object* v___x_381_; uint8_t v_isShared_382_; uint8_t v_isSharedCheck_386_; 
lean_dec(v_a_365_);
lean_dec(v_si_361_);
v_a_379_ = lean_ctor_get(v___x_366_, 0);
v_isSharedCheck_386_ = !lean_is_exclusive(v___x_366_);
if (v_isSharedCheck_386_ == 0)
{
v___x_381_ = v___x_366_;
v_isShared_382_ = v_isSharedCheck_386_;
goto v_resetjp_380_;
}
else
{
lean_inc(v_a_379_);
lean_dec(v___x_366_);
v___x_381_ = lean_box(0);
v_isShared_382_ = v_isSharedCheck_386_;
goto v_resetjp_380_;
}
v_resetjp_380_:
{
lean_object* v___x_384_; 
if (v_isShared_382_ == 0)
{
v___x_384_ = v___x_381_;
goto v_reusejp_383_;
}
else
{
lean_object* v_reuseFailAlloc_385_; 
v_reuseFailAlloc_385_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_385_, 0, v_a_379_);
v___x_384_ = v_reuseFailAlloc_385_;
goto v_reusejp_383_;
}
v_reusejp_383_:
{
return v___x_384_;
}
}
}
}
else
{
lean_object* v_a_387_; lean_object* v___x_389_; uint8_t v_isShared_390_; uint8_t v_isSharedCheck_394_; 
lean_dec(v_si_361_);
v_a_387_ = lean_ctor_get(v___x_364_, 0);
v_isSharedCheck_394_ = !lean_is_exclusive(v___x_364_);
if (v_isSharedCheck_394_ == 0)
{
v___x_389_ = v___x_364_;
v_isShared_390_ = v_isSharedCheck_394_;
goto v_resetjp_388_;
}
else
{
lean_inc(v_a_387_);
lean_dec(v___x_364_);
v___x_389_ = lean_box(0);
v_isShared_390_ = v_isSharedCheck_394_;
goto v_resetjp_388_;
}
v_resetjp_388_:
{
lean_object* v___x_392_; 
if (v_isShared_390_ == 0)
{
v___x_392_ = v___x_389_;
goto v_reusejp_391_;
}
else
{
lean_object* v_reuseFailAlloc_393_; 
v_reuseFailAlloc_393_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_393_, 0, v_a_387_);
v___x_392_ = v_reuseFailAlloc_393_;
goto v_reusejp_391_;
}
v_reusejp_391_:
{
return v___x_392_;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_addRippleCarryCircuit___lam__0___boxed(lean_object* v___x_395_, lean_object* v_si_396_, lean_object* v___y_397_, lean_object* v___y_398_){
_start:
{
lean_object* v_res_399_; 
v_res_399_ = lp_zhc__lean_Zhc_Iops_addRippleCarryCircuit___lam__0(v___x_395_, v_si_396_, v___y_397_);
lean_dec(v___y_397_);
lean_dec_ref(v___x_395_);
return v_res_399_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_addRippleCarryCircuit(lean_object* v_si_400_){
_start:
{
lean_object* v___x_402_; lean_object* v___f_403_; lean_object* v___x_404_; 
v___x_402_ = ((lean_object*)(lp_zhc__lean_Zhc_Iops_sb22___closed__0));
v___f_403_ = lean_alloc_closure((void*)(lp_zhc__lean_Zhc_Iops_addRippleCarryCircuit___lam__0___boxed), 4, 2);
lean_closure_set(v___f_403_, 0, v___x_402_);
lean_closure_set(v___f_403_, 1, v_si_400_);
v___x_404_ = lp_zhc__lean_Zhc_BlockAlgebra_Tracer_emit(v___x_402_, v___f_403_);
return v___x_404_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_addRippleCarryCircuit___boxed(lean_object* v_si_405_, lean_object* v_a_406_){
_start:
{
lean_object* v_res_407_; 
v_res_407_ = lp_zhc__lean_Zhc_Iops_addRippleCarryCircuit(v_si_405_);
return v_res_407_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_List_forIn_x27_loop___at___00Zhc_Iops_addRippleCarry___at___00Zhc_Iops_addRippleCarryCircuit_spec__0_spec__0(lean_object* v_si_408_, lean_object* v_x_409_, lean_object* v_y_410_, lean_object* v_as_411_, lean_object* v_as_x27_412_, lean_object* v_b_413_, lean_object* v_a_414_, lean_object* v___y_415_){
_start:
{
lean_object* v___x_417_; 
v___x_417_ = lp_zhc__lean_List_forIn_x27_loop___at___00Zhc_Iops_addRippleCarry___at___00Zhc_Iops_addRippleCarryCircuit_spec__0_spec__0___redArg(v_x_409_, v_y_410_, v_as_x27_412_, v_b_413_, v___y_415_);
return v___x_417_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_List_forIn_x27_loop___at___00Zhc_Iops_addRippleCarry___at___00Zhc_Iops_addRippleCarryCircuit_spec__0_spec__0___boxed(lean_object* v_si_418_, lean_object* v_x_419_, lean_object* v_y_420_, lean_object* v_as_421_, lean_object* v_as_x27_422_, lean_object* v_b_423_, lean_object* v_a_424_, lean_object* v___y_425_, lean_object* v___y_426_){
_start:
{
lean_object* v_res_427_; 
v_res_427_ = lp_zhc__lean_List_forIn_x27_loop___at___00Zhc_Iops_addRippleCarry___at___00Zhc_Iops_addRippleCarryCircuit_spec__0_spec__0(v_si_418_, v_x_419_, v_y_420_, v_as_421_, v_as_x27_422_, v_b_423_, v_a_424_, v___y_425_);
lean_dec(v___y_425_);
lean_dec(v_as_x27_422_);
lean_dec(v_as_421_);
lean_dec(v_si_418_);
return v_res_427_;
}
}
lean_object* initialize_Init(uint8_t builtin);
lean_object* initialize_Init(uint8_t builtin);
lean_object* initialize_zhc__lean_Zhc_BlockAlgebra_Class(uint8_t builtin);
lean_object* initialize_zhc__lean_Zhc_BlockAlgebra_Model_Instance(uint8_t builtin);
lean_object* initialize_zhc__lean_Zhc_BlockAlgebra_Tracer_Instance(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_zhc__lean_Zhc_Iops_AddRippleCarry_Impl(uint8_t builtin) {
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
lp_zhc__lean_Zhc_Iops_carryMsgLut = _init_lp_zhc__lean_Zhc_Iops_carryMsgLut();
lean_mark_persistent(lp_zhc__lean_Zhc_Iops_carryMsgLut);
lp_zhc__lean___private_Zhc_Iops_AddRippleCarry_Impl_0__Zhc_Iops_smoke8 = _init_lp_zhc__lean___private_Zhc_Iops_AddRippleCarry_Impl_0__Zhc_Iops_smoke8();
lean_mark_persistent(lp_zhc__lean___private_Zhc_Iops_AddRippleCarry_Impl_0__Zhc_Iops_smoke8);
lp_zhc__lean___private_Zhc_Iops_AddRippleCarry_Impl_0__Zhc_Iops_smoke16 = _init_lp_zhc__lean___private_Zhc_Iops_AddRippleCarry_Impl_0__Zhc_Iops_smoke16();
lean_mark_persistent(lp_zhc__lean___private_Zhc_Iops_AddRippleCarry_Impl_0__Zhc_Iops_smoke16);
return lean_io_result_mk_ok(lean_box(0));
}
#ifdef __cplusplus
}
#endif
