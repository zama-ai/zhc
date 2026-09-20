// Lean compiler output
// Module: Zhc.BlockAlgebra.Model.Instance
// Imports: public import Init public meta import Init public import Zhc.BlockAlgebra.Class public import Zhc.Model.SpecBlock public import Zhc.Model.SpecInteger public import Zhc.Model.CiphertextBlock public import Zhc.Model.CiphertextInteger public import Zhc.Model.CiphertextBool public import Zhc.Model.PlaintextBlock public import Zhc.Model.PlaintextInteger public import Zhc.Model.Lookup public import Zhc.Model.Operators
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
lean_object* lp_zhc__lean_Zhc_Model_CiphertextBlock_digits(lean_object*, lean_object*, lean_object*);
lean_object* lp_zhc__lean_Zhc_Model_Operators_ptSub(lean_object*, lean_object*, lean_object*);
lean_object* lp_zhc__lean_Zhc_Model_Operators_mac(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lp_zhc__lean_Zhc_Model_Operators_sub(lean_object*, lean_object*, lean_object*);
lean_object* lp_zhc__lean_Zhc_Model_Operators_subPt(lean_object*, lean_object*, lean_object*);
lean_object* lp_zhc__lean_Zhc_Model_Operators_add(lean_object*, lean_object*, lean_object*);
lean_object* lp_zhc__lean_Zhc_Model_Operators_shl(lean_object*, lean_object*, lean_object*);
lean_object* lp_zhc__lean_Zhc_Model_Operators_addPt(lean_object*, lean_object*, lean_object*);
lean_object* lp_zhc__lean_Zhc_Model_Operators_mulPt(lean_object*, lean_object*, lean_object*);
lean_object* l_List_get___redArg(lean_object*, lean_object*);
lean_object* lp_zhc__lean_Zhc_Model_CiphertextInteger_setBlock___redArg(lean_object*, lean_object*, lean_object*);
lean_object* lp_zhc__lean_Zhc_Model_ManyLut_output(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lp_zhc__lean_Zhc_Model_PlaintextBlock_ofNat___boxed(lean_object*, lean_object*);
lean_object* lp_zhc__lean_Zhc_Model_CiphertextBlock_ofNat___boxed(lean_object*, lean_object*);
lean_object* lp_zhc__lean_Zhc_Model_CiphertextBlock_ofNat(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_BlockAlgebra_Model_instBlockAlgebraId___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_BlockAlgebra_Model_instBlockAlgebraId___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_BlockAlgebra_Model_instBlockAlgebraId___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_BlockAlgebra_Model_instBlockAlgebraId___lam__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_BlockAlgebra_Model_instBlockAlgebraId___lam__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_BlockAlgebra_Model_instBlockAlgebraId___lam__2___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_BlockAlgebra_Model_instBlockAlgebraId___lam__3(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_BlockAlgebra_Model_instBlockAlgebraId___lam__3___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_BlockAlgebra_Model_instBlockAlgebraId___lam__4(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_BlockAlgebra_Model_instBlockAlgebraId___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_BlockAlgebra_Model_instBlockAlgebraId___lam__5(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_BlockAlgebra_Model_instBlockAlgebraId___lam__5___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_BlockAlgebra_Model_instBlockAlgebraId___lam__6(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_BlockAlgebra_Model_instBlockAlgebraId___lam__6___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_BlockAlgebra_Model_instBlockAlgebraId___lam__7(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_BlockAlgebra_Model_instBlockAlgebraId___lam__7___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_BlockAlgebra_Model_instBlockAlgebraId___lam__8(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_BlockAlgebra_Model_instBlockAlgebraId___lam__8___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_BlockAlgebra_Model_instBlockAlgebraId___lam__9(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_BlockAlgebra_Model_instBlockAlgebraId___lam__9___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_BlockAlgebra_Model_instBlockAlgebraId___lam__11(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_BlockAlgebra_Model_instBlockAlgebraId___lam__11___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_BlockAlgebra_Model_instBlockAlgebraId___lam__10(lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_BlockAlgebra_Model_instBlockAlgebraId___lam__10___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_BlockAlgebra_Model_instBlockAlgebraId___lam__13(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_BlockAlgebra_Model_instBlockAlgebraId___lam__13___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_BlockAlgebra_Model_instBlockAlgebraId___lam__12(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_BlockAlgebra_Model_instBlockAlgebraId___lam__12___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_BlockAlgebra_Model_instBlockAlgebraId___lam__14(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_BlockAlgebra_Model_instBlockAlgebraId___lam__14___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_BlockAlgebra_Model_instBlockAlgebraId___lam__15(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_BlockAlgebra_Model_instBlockAlgebraId___lam__15___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object lp_zhc__lean_Zhc_BlockAlgebra_Model_instBlockAlgebraId___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)lp_zhc__lean_Zhc_BlockAlgebra_Model_instBlockAlgebraId___lam__9___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* lp_zhc__lean_Zhc_BlockAlgebra_Model_instBlockAlgebraId___closed__0 = (const lean_object*)&lp_zhc__lean_Zhc_BlockAlgebra_Model_instBlockAlgebraId___closed__0_value;
static const lean_closure_object lp_zhc__lean_Zhc_BlockAlgebra_Model_instBlockAlgebraId___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)lp_zhc__lean_Zhc_BlockAlgebra_Model_instBlockAlgebraId___lam__11___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* lp_zhc__lean_Zhc_BlockAlgebra_Model_instBlockAlgebraId___closed__1 = (const lean_object*)&lp_zhc__lean_Zhc_BlockAlgebra_Model_instBlockAlgebraId___closed__1_value;
static const lean_closure_object lp_zhc__lean_Zhc_BlockAlgebra_Model_instBlockAlgebraId___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)lp_zhc__lean_Zhc_BlockAlgebra_Model_instBlockAlgebraId___lam__10___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* lp_zhc__lean_Zhc_BlockAlgebra_Model_instBlockAlgebraId___closed__2 = (const lean_object*)&lp_zhc__lean_Zhc_BlockAlgebra_Model_instBlockAlgebraId___closed__2_value;
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_BlockAlgebra_Model_instBlockAlgebraId(lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_BlockAlgebra_Model_instCleanCtBoolId___redArg();
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_BlockAlgebra_Model_instCleanCtBoolId___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_BlockAlgebra_Model_instCleanCtBoolId(lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_BlockAlgebra_Model_instCleanCtBoolId___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_BlockAlgebra_Model_instCleanCtIntegerId___redArg();
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_BlockAlgebra_Model_instCleanCtIntegerId___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_BlockAlgebra_Model_instCleanCtIntegerId(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_BlockAlgebra_Model_instCleanCtIntegerId___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_BlockAlgebra_Model_instCleanPtIntegerId___redArg();
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_BlockAlgebra_Model_instCleanPtIntegerId___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_BlockAlgebra_Model_instCleanPtIntegerId(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_BlockAlgebra_Model_instCleanPtIntegerId___boxed(lean_object*, lean_object*);
static const lean_ctor_object lp_zhc__lean___private_Zhc_BlockAlgebra_Model_Instance_0__Zhc_BlockAlgebra_Model_smoke___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(2) << 1) | 1)),((lean_object*)(((size_t)(2) << 1) | 1))}};
static const lean_object* lp_zhc__lean___private_Zhc_BlockAlgebra_Model_Instance_0__Zhc_BlockAlgebra_Model_smoke___closed__0 = (const lean_object*)&lp_zhc__lean___private_Zhc_BlockAlgebra_Model_Instance_0__Zhc_BlockAlgebra_Model_smoke___closed__0_value;
static lean_once_cell_t lp_zhc__lean___private_Zhc_BlockAlgebra_Model_Instance_0__Zhc_BlockAlgebra_Model_smoke___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_zhc__lean___private_Zhc_BlockAlgebra_Model_Instance_0__Zhc_BlockAlgebra_Model_smoke___closed__1;
static lean_once_cell_t lp_zhc__lean___private_Zhc_BlockAlgebra_Model_Instance_0__Zhc_BlockAlgebra_Model_smoke___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_zhc__lean___private_Zhc_BlockAlgebra_Model_Instance_0__Zhc_BlockAlgebra_Model_smoke___closed__2;
static lean_once_cell_t lp_zhc__lean___private_Zhc_BlockAlgebra_Model_Instance_0__Zhc_BlockAlgebra_Model_smoke___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_zhc__lean___private_Zhc_BlockAlgebra_Model_Instance_0__Zhc_BlockAlgebra_Model_smoke___closed__3;
LEAN_EXPORT lean_object* lp_zhc__lean___private_Zhc_BlockAlgebra_Model_Instance_0__Zhc_BlockAlgebra_Model_smoke;
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_BlockAlgebra_Model_instBlockAlgebraId___lam__0(lean_object* v_sb_1_, lean_object* v_x_2_){
_start:
{
lean_object* v___x_3_; lean_object* v___x_4_; 
v___x_3_ = lean_unsigned_to_nat(0u);
v___x_4_ = lp_zhc__lean_Zhc_Model_CiphertextBlock_digits(v_sb_1_, v_x_2_, v___x_3_);
return v___x_4_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_BlockAlgebra_Model_instBlockAlgebraId___lam__0___boxed(lean_object* v_sb_5_, lean_object* v_x_6_){
_start:
{
lean_object* v_res_7_; 
v_res_7_ = lp_zhc__lean_Zhc_BlockAlgebra_Model_instBlockAlgebraId___lam__0(v_sb_5_, v_x_6_);
lean_dec(v_x_6_);
lean_dec_ref(v_sb_5_);
return v_res_7_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_BlockAlgebra_Model_instBlockAlgebraId___lam__1(lean_object* v_sb_8_, lean_object* v_a_9_, lean_object* v_b_10_){
_start:
{
lean_object* v___x_11_; 
v___x_11_ = lp_zhc__lean_Zhc_Model_Operators_add(v_sb_8_, v_a_9_, v_b_10_);
return v___x_11_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_BlockAlgebra_Model_instBlockAlgebraId___lam__1___boxed(lean_object* v_sb_12_, lean_object* v_a_13_, lean_object* v_b_14_){
_start:
{
lean_object* v_res_15_; 
v_res_15_ = lp_zhc__lean_Zhc_BlockAlgebra_Model_instBlockAlgebraId___lam__1(v_sb_12_, v_a_13_, v_b_14_);
lean_dec(v_b_14_);
lean_dec(v_a_13_);
lean_dec_ref(v_sb_12_);
return v_res_15_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_BlockAlgebra_Model_instBlockAlgebraId___lam__2(lean_object* v_sb_16_, lean_object* v_a_17_, lean_object* v_b_18_){
_start:
{
lean_object* v___x_19_; 
v___x_19_ = lp_zhc__lean_Zhc_Model_Operators_sub(v_sb_16_, v_a_17_, v_b_18_);
return v___x_19_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_BlockAlgebra_Model_instBlockAlgebraId___lam__2___boxed(lean_object* v_sb_20_, lean_object* v_a_21_, lean_object* v_b_22_){
_start:
{
lean_object* v_res_23_; 
v_res_23_ = lp_zhc__lean_Zhc_BlockAlgebra_Model_instBlockAlgebraId___lam__2(v_sb_20_, v_a_21_, v_b_22_);
lean_dec(v_b_22_);
lean_dec(v_a_21_);
lean_dec_ref(v_sb_20_);
return v_res_23_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_BlockAlgebra_Model_instBlockAlgebraId___lam__3(lean_object* v_sb_24_, lean_object* v_a_25_, lean_object* v_amount_26_){
_start:
{
lean_object* v___x_27_; 
v___x_27_ = lp_zhc__lean_Zhc_Model_Operators_shl(v_sb_24_, v_a_25_, v_amount_26_);
return v___x_27_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_BlockAlgebra_Model_instBlockAlgebraId___lam__3___boxed(lean_object* v_sb_28_, lean_object* v_a_29_, lean_object* v_amount_30_){
_start:
{
lean_object* v_res_31_; 
v_res_31_ = lp_zhc__lean_Zhc_BlockAlgebra_Model_instBlockAlgebraId___lam__3(v_sb_28_, v_a_29_, v_amount_30_);
lean_dec(v_amount_30_);
lean_dec(v_a_29_);
lean_dec_ref(v_sb_28_);
return v_res_31_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_BlockAlgebra_Model_instBlockAlgebraId___lam__4(lean_object* v_sb_32_, lean_object* v_a_33_, lean_object* v_mul_34_, lean_object* v_b_35_){
_start:
{
lean_object* v___x_36_; 
v___x_36_ = lp_zhc__lean_Zhc_Model_Operators_mac(v_sb_32_, v_a_33_, v_mul_34_, v_b_35_);
return v___x_36_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_BlockAlgebra_Model_instBlockAlgebraId___lam__4___boxed(lean_object* v_sb_37_, lean_object* v_a_38_, lean_object* v_mul_39_, lean_object* v_b_40_){
_start:
{
lean_object* v_res_41_; 
v_res_41_ = lp_zhc__lean_Zhc_BlockAlgebra_Model_instBlockAlgebraId___lam__4(v_sb_37_, v_a_38_, v_mul_39_, v_b_40_);
lean_dec(v_b_40_);
lean_dec(v_mul_39_);
lean_dec(v_a_38_);
lean_dec_ref(v_sb_37_);
return v_res_41_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_BlockAlgebra_Model_instBlockAlgebraId___lam__5(lean_object* v_sb_42_, lean_object* v_a_43_, lean_object* v_b_44_){
_start:
{
lean_object* v___x_45_; 
v___x_45_ = lp_zhc__lean_Zhc_Model_Operators_addPt(v_sb_42_, v_a_43_, v_b_44_);
return v___x_45_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_BlockAlgebra_Model_instBlockAlgebraId___lam__5___boxed(lean_object* v_sb_46_, lean_object* v_a_47_, lean_object* v_b_48_){
_start:
{
lean_object* v_res_49_; 
v_res_49_ = lp_zhc__lean_Zhc_BlockAlgebra_Model_instBlockAlgebraId___lam__5(v_sb_46_, v_a_47_, v_b_48_);
lean_dec(v_b_48_);
lean_dec(v_a_47_);
lean_dec_ref(v_sb_46_);
return v_res_49_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_BlockAlgebra_Model_instBlockAlgebraId___lam__6(lean_object* v_sb_50_, lean_object* v_a_51_, lean_object* v_b_52_){
_start:
{
lean_object* v___x_53_; 
v___x_53_ = lp_zhc__lean_Zhc_Model_Operators_subPt(v_sb_50_, v_a_51_, v_b_52_);
return v___x_53_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_BlockAlgebra_Model_instBlockAlgebraId___lam__6___boxed(lean_object* v_sb_54_, lean_object* v_a_55_, lean_object* v_b_56_){
_start:
{
lean_object* v_res_57_; 
v_res_57_ = lp_zhc__lean_Zhc_BlockAlgebra_Model_instBlockAlgebraId___lam__6(v_sb_54_, v_a_55_, v_b_56_);
lean_dec(v_b_56_);
lean_dec(v_a_55_);
lean_dec_ref(v_sb_54_);
return v_res_57_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_BlockAlgebra_Model_instBlockAlgebraId___lam__7(lean_object* v_sb_58_, lean_object* v_a_59_, lean_object* v_b_60_){
_start:
{
lean_object* v___x_61_; 
v___x_61_ = lp_zhc__lean_Zhc_Model_Operators_ptSub(v_sb_58_, v_a_59_, v_b_60_);
return v___x_61_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_BlockAlgebra_Model_instBlockAlgebraId___lam__7___boxed(lean_object* v_sb_62_, lean_object* v_a_63_, lean_object* v_b_64_){
_start:
{
lean_object* v_res_65_; 
v_res_65_ = lp_zhc__lean_Zhc_BlockAlgebra_Model_instBlockAlgebraId___lam__7(v_sb_62_, v_a_63_, v_b_64_);
lean_dec(v_b_64_);
lean_dec(v_a_63_);
lean_dec_ref(v_sb_62_);
return v_res_65_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_BlockAlgebra_Model_instBlockAlgebraId___lam__8(lean_object* v_sb_66_, lean_object* v_a_67_, lean_object* v_b_68_){
_start:
{
lean_object* v___x_69_; 
v___x_69_ = lp_zhc__lean_Zhc_Model_Operators_mulPt(v_sb_66_, v_a_67_, v_b_68_);
return v___x_69_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_BlockAlgebra_Model_instBlockAlgebraId___lam__8___boxed(lean_object* v_sb_70_, lean_object* v_a_71_, lean_object* v_b_72_){
_start:
{
lean_object* v_res_73_; 
v_res_73_ = lp_zhc__lean_Zhc_BlockAlgebra_Model_instBlockAlgebraId___lam__8(v_sb_70_, v_a_71_, v_b_72_);
lean_dec(v_b_72_);
lean_dec(v_a_71_);
lean_dec_ref(v_sb_70_);
return v_res_73_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_BlockAlgebra_Model_instBlockAlgebraId___lam__9(lean_object* v_si_74_, lean_object* v_x_75_, lean_object* v_i_76_){
_start:
{
lean_object* v___x_77_; 
v___x_77_ = l_List_get___redArg(v_x_75_, v_i_76_);
return v___x_77_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_BlockAlgebra_Model_instBlockAlgebraId___lam__9___boxed(lean_object* v_si_78_, lean_object* v_x_79_, lean_object* v_i_80_){
_start:
{
lean_object* v_res_81_; 
v_res_81_ = lp_zhc__lean_Zhc_BlockAlgebra_Model_instBlockAlgebraId___lam__9(v_si_78_, v_x_79_, v_i_80_);
lean_dec(v_x_79_);
lean_dec(v_si_78_);
return v_res_81_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_BlockAlgebra_Model_instBlockAlgebraId___lam__11(lean_object* v_si_82_, lean_object* v_x_83_, lean_object* v_i_84_, lean_object* v_b_85_){
_start:
{
lean_object* v___x_86_; 
v___x_86_ = lp_zhc__lean_Zhc_Model_CiphertextInteger_setBlock___redArg(v_x_83_, v_i_84_, v_b_85_);
return v___x_86_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_BlockAlgebra_Model_instBlockAlgebraId___lam__11___boxed(lean_object* v_si_87_, lean_object* v_x_88_, lean_object* v_i_89_, lean_object* v_b_90_){
_start:
{
lean_object* v_res_91_; 
v_res_91_ = lp_zhc__lean_Zhc_BlockAlgebra_Model_instBlockAlgebraId___lam__11(v_si_87_, v_x_88_, v_i_89_, v_b_90_);
lean_dec(v_si_87_);
return v_res_91_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_BlockAlgebra_Model_instBlockAlgebraId___lam__10(lean_object* v_b_92_){
_start:
{
lean_inc(v_b_92_);
return v_b_92_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_BlockAlgebra_Model_instBlockAlgebraId___lam__10___boxed(lean_object* v_b_93_){
_start:
{
lean_object* v_res_94_; 
v_res_94_ = lp_zhc__lean_Zhc_BlockAlgebra_Model_instBlockAlgebraId___lam__10(v_b_93_);
lean_dec(v_b_93_);
return v_res_94_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_BlockAlgebra_Model_instBlockAlgebraId___lam__13(lean_object* v_sb_95_, lean_object* v_lut_96_, lean_object* v_a_97_){
_start:
{
lean_object* v___x_98_; lean_object* v___x_99_; 
v___x_98_ = lean_unsigned_to_nat(0u);
v___x_99_ = lp_zhc__lean_Zhc_Model_ManyLut_output(v_sb_95_, v___x_98_, v_lut_96_, v_a_97_, v___x_98_);
return v___x_99_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_BlockAlgebra_Model_instBlockAlgebraId___lam__13___boxed(lean_object* v_sb_100_, lean_object* v_lut_101_, lean_object* v_a_102_){
_start:
{
lean_object* v_res_103_; 
v_res_103_ = lp_zhc__lean_Zhc_BlockAlgebra_Model_instBlockAlgebraId___lam__13(v_sb_100_, v_lut_101_, v_a_102_);
lean_dec(v_a_102_);
lean_dec_ref(v_sb_100_);
return v_res_103_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_BlockAlgebra_Model_instBlockAlgebraId___lam__12(lean_object* v_sb_104_, lean_object* v_lut_105_, lean_object* v_a_106_){
_start:
{
lean_object* v___x_107_; lean_object* v___x_108_; lean_object* v___x_109_; lean_object* v___x_110_; lean_object* v___x_111_; 
v___x_107_ = lean_unsigned_to_nat(1u);
v___x_108_ = lean_unsigned_to_nat(0u);
lean_inc_ref(v_lut_105_);
v___x_109_ = lp_zhc__lean_Zhc_Model_ManyLut_output(v_sb_104_, v___x_107_, v_lut_105_, v_a_106_, v___x_108_);
v___x_110_ = lp_zhc__lean_Zhc_Model_ManyLut_output(v_sb_104_, v___x_107_, v_lut_105_, v_a_106_, v___x_107_);
v___x_111_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_111_, 0, v___x_109_);
lean_ctor_set(v___x_111_, 1, v___x_110_);
return v___x_111_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_BlockAlgebra_Model_instBlockAlgebraId___lam__12___boxed(lean_object* v_sb_112_, lean_object* v_lut_113_, lean_object* v_a_114_){
_start:
{
lean_object* v_res_115_; 
v_res_115_ = lp_zhc__lean_Zhc_BlockAlgebra_Model_instBlockAlgebraId___lam__12(v_sb_112_, v_lut_113_, v_a_114_);
lean_dec(v_a_114_);
lean_dec_ref(v_sb_112_);
return v_res_115_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_BlockAlgebra_Model_instBlockAlgebraId___lam__14(lean_object* v_sb_116_, lean_object* v_lut_117_, lean_object* v_a_118_){
_start:
{
lean_object* v___x_119_; lean_object* v___x_120_; lean_object* v___x_121_; lean_object* v___x_122_; lean_object* v___x_123_; lean_object* v___x_124_; lean_object* v___x_125_; lean_object* v___x_126_; lean_object* v___x_127_; lean_object* v___x_128_; lean_object* v___x_129_; 
v___x_119_ = lean_unsigned_to_nat(2u);
v___x_120_ = lean_unsigned_to_nat(0u);
lean_inc_ref_n(v_lut_117_, 3);
v___x_121_ = lp_zhc__lean_Zhc_Model_ManyLut_output(v_sb_116_, v___x_119_, v_lut_117_, v_a_118_, v___x_120_);
v___x_122_ = lean_unsigned_to_nat(1u);
v___x_123_ = lp_zhc__lean_Zhc_Model_ManyLut_output(v_sb_116_, v___x_119_, v_lut_117_, v_a_118_, v___x_122_);
v___x_124_ = lp_zhc__lean_Zhc_Model_ManyLut_output(v_sb_116_, v___x_119_, v_lut_117_, v_a_118_, v___x_119_);
v___x_125_ = lean_unsigned_to_nat(3u);
v___x_126_ = lp_zhc__lean_Zhc_Model_ManyLut_output(v_sb_116_, v___x_119_, v_lut_117_, v_a_118_, v___x_125_);
v___x_127_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_127_, 0, v___x_124_);
lean_ctor_set(v___x_127_, 1, v___x_126_);
v___x_128_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_128_, 0, v___x_123_);
lean_ctor_set(v___x_128_, 1, v___x_127_);
v___x_129_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_129_, 0, v___x_121_);
lean_ctor_set(v___x_129_, 1, v___x_128_);
return v___x_129_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_BlockAlgebra_Model_instBlockAlgebraId___lam__14___boxed(lean_object* v_sb_130_, lean_object* v_lut_131_, lean_object* v_a_132_){
_start:
{
lean_object* v_res_133_; 
v_res_133_ = lp_zhc__lean_Zhc_BlockAlgebra_Model_instBlockAlgebraId___lam__14(v_sb_130_, v_lut_131_, v_a_132_);
lean_dec(v_a_132_);
lean_dec_ref(v_sb_130_);
return v_res_133_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_BlockAlgebra_Model_instBlockAlgebraId___lam__15(lean_object* v_sb_134_, lean_object* v_lut_135_, lean_object* v_a_136_){
_start:
{
lean_object* v___x_137_; lean_object* v___x_138_; lean_object* v___x_139_; lean_object* v___x_140_; lean_object* v___x_141_; lean_object* v___x_142_; lean_object* v___x_143_; lean_object* v___x_144_; lean_object* v___x_145_; lean_object* v___x_146_; lean_object* v___x_147_; lean_object* v___x_148_; lean_object* v___x_149_; lean_object* v___x_150_; lean_object* v___x_151_; lean_object* v___x_152_; lean_object* v___x_153_; lean_object* v___x_154_; lean_object* v___x_155_; lean_object* v___x_156_; lean_object* v___x_157_; lean_object* v___x_158_; lean_object* v___x_159_; 
v___x_137_ = lean_unsigned_to_nat(3u);
v___x_138_ = lean_unsigned_to_nat(0u);
lean_inc_ref_n(v_lut_135_, 7);
v___x_139_ = lp_zhc__lean_Zhc_Model_ManyLut_output(v_sb_134_, v___x_137_, v_lut_135_, v_a_136_, v___x_138_);
v___x_140_ = lean_unsigned_to_nat(1u);
v___x_141_ = lp_zhc__lean_Zhc_Model_ManyLut_output(v_sb_134_, v___x_137_, v_lut_135_, v_a_136_, v___x_140_);
v___x_142_ = lean_unsigned_to_nat(2u);
v___x_143_ = lp_zhc__lean_Zhc_Model_ManyLut_output(v_sb_134_, v___x_137_, v_lut_135_, v_a_136_, v___x_142_);
v___x_144_ = lp_zhc__lean_Zhc_Model_ManyLut_output(v_sb_134_, v___x_137_, v_lut_135_, v_a_136_, v___x_137_);
v___x_145_ = lean_unsigned_to_nat(4u);
v___x_146_ = lp_zhc__lean_Zhc_Model_ManyLut_output(v_sb_134_, v___x_137_, v_lut_135_, v_a_136_, v___x_145_);
v___x_147_ = lean_unsigned_to_nat(5u);
v___x_148_ = lp_zhc__lean_Zhc_Model_ManyLut_output(v_sb_134_, v___x_137_, v_lut_135_, v_a_136_, v___x_147_);
v___x_149_ = lean_unsigned_to_nat(6u);
v___x_150_ = lp_zhc__lean_Zhc_Model_ManyLut_output(v_sb_134_, v___x_137_, v_lut_135_, v_a_136_, v___x_149_);
v___x_151_ = lean_unsigned_to_nat(7u);
v___x_152_ = lp_zhc__lean_Zhc_Model_ManyLut_output(v_sb_134_, v___x_137_, v_lut_135_, v_a_136_, v___x_151_);
v___x_153_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_153_, 0, v___x_150_);
lean_ctor_set(v___x_153_, 1, v___x_152_);
v___x_154_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_154_, 0, v___x_148_);
lean_ctor_set(v___x_154_, 1, v___x_153_);
v___x_155_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_155_, 0, v___x_146_);
lean_ctor_set(v___x_155_, 1, v___x_154_);
v___x_156_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_156_, 0, v___x_144_);
lean_ctor_set(v___x_156_, 1, v___x_155_);
v___x_157_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_157_, 0, v___x_143_);
lean_ctor_set(v___x_157_, 1, v___x_156_);
v___x_158_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_158_, 0, v___x_141_);
lean_ctor_set(v___x_158_, 1, v___x_157_);
v___x_159_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_159_, 0, v___x_139_);
lean_ctor_set(v___x_159_, 1, v___x_158_);
return v___x_159_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_BlockAlgebra_Model_instBlockAlgebraId___lam__15___boxed(lean_object* v_sb_160_, lean_object* v_lut_161_, lean_object* v_a_162_){
_start:
{
lean_object* v_res_163_; 
v_res_163_ = lp_zhc__lean_Zhc_BlockAlgebra_Model_instBlockAlgebraId___lam__15(v_sb_160_, v_lut_161_, v_a_162_);
lean_dec(v_a_162_);
lean_dec_ref(v_sb_160_);
return v_res_163_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_BlockAlgebra_Model_instBlockAlgebraId(lean_object* v_sb_167_){
_start:
{
lean_object* v___f_168_; lean_object* v___f_169_; lean_object* v___f_170_; lean_object* v___f_171_; lean_object* v___f_172_; lean_object* v___f_173_; lean_object* v___f_174_; lean_object* v___f_175_; lean_object* v___f_176_; lean_object* v___f_177_; lean_object* v___f_178_; lean_object* v___f_179_; lean_object* v___f_180_; lean_object* v___f_181_; lean_object* v___f_182_; lean_object* v___f_183_; lean_object* v___x_184_; lean_object* v___x_185_; lean_object* v___x_186_; 
lean_inc_ref_n(v_sb_167_, 14);
v___f_168_ = lean_alloc_closure((void*)(lp_zhc__lean_Zhc_BlockAlgebra_Model_instBlockAlgebraId___lam__0___boxed), 2, 1);
lean_closure_set(v___f_168_, 0, v_sb_167_);
v___f_169_ = lean_alloc_closure((void*)(lp_zhc__lean_Zhc_BlockAlgebra_Model_instBlockAlgebraId___lam__1___boxed), 3, 1);
lean_closure_set(v___f_169_, 0, v_sb_167_);
v___f_170_ = lean_alloc_closure((void*)(lp_zhc__lean_Zhc_BlockAlgebra_Model_instBlockAlgebraId___lam__2___boxed), 3, 1);
lean_closure_set(v___f_170_, 0, v_sb_167_);
v___f_171_ = lean_alloc_closure((void*)(lp_zhc__lean_Zhc_BlockAlgebra_Model_instBlockAlgebraId___lam__3___boxed), 3, 1);
lean_closure_set(v___f_171_, 0, v_sb_167_);
v___f_172_ = lean_alloc_closure((void*)(lp_zhc__lean_Zhc_BlockAlgebra_Model_instBlockAlgebraId___lam__4___boxed), 4, 1);
lean_closure_set(v___f_172_, 0, v_sb_167_);
v___f_173_ = lean_alloc_closure((void*)(lp_zhc__lean_Zhc_BlockAlgebra_Model_instBlockAlgebraId___lam__5___boxed), 3, 1);
lean_closure_set(v___f_173_, 0, v_sb_167_);
v___f_174_ = lean_alloc_closure((void*)(lp_zhc__lean_Zhc_BlockAlgebra_Model_instBlockAlgebraId___lam__6___boxed), 3, 1);
lean_closure_set(v___f_174_, 0, v_sb_167_);
v___f_175_ = lean_alloc_closure((void*)(lp_zhc__lean_Zhc_BlockAlgebra_Model_instBlockAlgebraId___lam__7___boxed), 3, 1);
lean_closure_set(v___f_175_, 0, v_sb_167_);
v___f_176_ = lean_alloc_closure((void*)(lp_zhc__lean_Zhc_BlockAlgebra_Model_instBlockAlgebraId___lam__8___boxed), 3, 1);
lean_closure_set(v___f_176_, 0, v_sb_167_);
v___f_177_ = ((lean_object*)(lp_zhc__lean_Zhc_BlockAlgebra_Model_instBlockAlgebraId___closed__0));
v___f_178_ = ((lean_object*)(lp_zhc__lean_Zhc_BlockAlgebra_Model_instBlockAlgebraId___closed__1));
v___f_179_ = ((lean_object*)(lp_zhc__lean_Zhc_BlockAlgebra_Model_instBlockAlgebraId___closed__2));
v___f_180_ = lean_alloc_closure((void*)(lp_zhc__lean_Zhc_BlockAlgebra_Model_instBlockAlgebraId___lam__13___boxed), 3, 1);
lean_closure_set(v___f_180_, 0, v_sb_167_);
v___f_181_ = lean_alloc_closure((void*)(lp_zhc__lean_Zhc_BlockAlgebra_Model_instBlockAlgebraId___lam__12___boxed), 3, 1);
lean_closure_set(v___f_181_, 0, v_sb_167_);
v___f_182_ = lean_alloc_closure((void*)(lp_zhc__lean_Zhc_BlockAlgebra_Model_instBlockAlgebraId___lam__14___boxed), 3, 1);
lean_closure_set(v___f_182_, 0, v_sb_167_);
v___f_183_ = lean_alloc_closure((void*)(lp_zhc__lean_Zhc_BlockAlgebra_Model_instBlockAlgebraId___lam__15___boxed), 3, 1);
lean_closure_set(v___f_183_, 0, v_sb_167_);
v___x_184_ = lean_alloc_closure((void*)(lp_zhc__lean_Zhc_Model_PlaintextBlock_ofNat___boxed), 2, 1);
lean_closure_set(v___x_184_, 0, v_sb_167_);
v___x_185_ = lean_alloc_closure((void*)(lp_zhc__lean_Zhc_Model_CiphertextBlock_ofNat___boxed), 2, 1);
lean_closure_set(v___x_185_, 0, v_sb_167_);
v___x_186_ = lean_alloc_ctor(0, 20, 0);
lean_ctor_set(v___x_186_, 0, v___f_168_);
lean_ctor_set(v___x_186_, 1, v___x_184_);
lean_ctor_set(v___x_186_, 2, v___x_185_);
lean_ctor_set(v___x_186_, 3, v___f_169_);
lean_ctor_set(v___x_186_, 4, v___f_170_);
lean_ctor_set(v___x_186_, 5, v___f_171_);
lean_ctor_set(v___x_186_, 6, v___f_172_);
lean_ctor_set(v___x_186_, 7, v___f_173_);
lean_ctor_set(v___x_186_, 8, v___f_174_);
lean_ctor_set(v___x_186_, 9, v___f_175_);
lean_ctor_set(v___x_186_, 10, v___f_176_);
lean_ctor_set(v___x_186_, 11, v___f_177_);
lean_ctor_set(v___x_186_, 12, v___f_177_);
lean_ctor_set(v___x_186_, 13, v___f_178_);
lean_ctor_set(v___x_186_, 14, v___f_179_);
lean_ctor_set(v___x_186_, 15, v___f_179_);
lean_ctor_set(v___x_186_, 16, v___f_180_);
lean_ctor_set(v___x_186_, 17, v___f_181_);
lean_ctor_set(v___x_186_, 18, v___f_182_);
lean_ctor_set(v___x_186_, 19, v___f_183_);
return v___x_186_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_BlockAlgebra_Model_instCleanCtBoolId___redArg(){
_start:
{
lean_object* v___x_188_; 
v___x_188_ = lean_box(0);
return v___x_188_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_BlockAlgebra_Model_instCleanCtBoolId___redArg___boxed(lean_object* v___dummy_189_){
_start:
{
lean_object* v_res_190_; 
v_res_190_ = lp_zhc__lean_Zhc_BlockAlgebra_Model_instCleanCtBoolId___redArg();
return v_res_190_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_BlockAlgebra_Model_instCleanCtBoolId(lean_object* v_sb_191_){
_start:
{
lean_object* v___x_192_; 
v___x_192_ = lean_box(0);
return v___x_192_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_BlockAlgebra_Model_instCleanCtBoolId___boxed(lean_object* v_sb_193_){
_start:
{
lean_object* v_res_194_; 
v_res_194_ = lp_zhc__lean_Zhc_BlockAlgebra_Model_instCleanCtBoolId(v_sb_193_);
lean_dec_ref(v_sb_193_);
return v_res_194_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_BlockAlgebra_Model_instCleanCtIntegerId___redArg(){
_start:
{
lean_object* v___x_196_; 
v___x_196_ = lean_box(0);
return v___x_196_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_BlockAlgebra_Model_instCleanCtIntegerId___redArg___boxed(lean_object* v___dummy_197_){
_start:
{
lean_object* v_res_198_; 
v_res_198_ = lp_zhc__lean_Zhc_BlockAlgebra_Model_instCleanCtIntegerId___redArg();
return v_res_198_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_BlockAlgebra_Model_instCleanCtIntegerId(lean_object* v_sb_199_, lean_object* v_si_200_){
_start:
{
lean_object* v___x_201_; 
v___x_201_ = lean_box(0);
return v___x_201_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_BlockAlgebra_Model_instCleanCtIntegerId___boxed(lean_object* v_sb_202_, lean_object* v_si_203_){
_start:
{
lean_object* v_res_204_; 
v_res_204_ = lp_zhc__lean_Zhc_BlockAlgebra_Model_instCleanCtIntegerId(v_sb_202_, v_si_203_);
lean_dec(v_si_203_);
lean_dec_ref(v_sb_202_);
return v_res_204_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_BlockAlgebra_Model_instCleanPtIntegerId___redArg(){
_start:
{
lean_object* v___x_206_; 
v___x_206_ = lean_box(0);
return v___x_206_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_BlockAlgebra_Model_instCleanPtIntegerId___redArg___boxed(lean_object* v___dummy_207_){
_start:
{
lean_object* v_res_208_; 
v_res_208_ = lp_zhc__lean_Zhc_BlockAlgebra_Model_instCleanPtIntegerId___redArg();
return v_res_208_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_BlockAlgebra_Model_instCleanPtIntegerId(lean_object* v_sb_209_, lean_object* v_si_210_){
_start:
{
lean_object* v___x_211_; 
v___x_211_ = lean_box(0);
return v___x_211_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_BlockAlgebra_Model_instCleanPtIntegerId___boxed(lean_object* v_sb_212_, lean_object* v_si_213_){
_start:
{
lean_object* v_res_214_; 
v_res_214_ = lp_zhc__lean_Zhc_BlockAlgebra_Model_instCleanPtIntegerId(v_sb_212_, v_si_213_);
lean_dec(v_si_213_);
lean_dec_ref(v_sb_212_);
return v_res_214_;
}
}
static lean_object* _init_lp_zhc__lean___private_Zhc_BlockAlgebra_Model_Instance_0__Zhc_BlockAlgebra_Model_smoke___closed__1(void){
_start:
{
lean_object* v___x_217_; lean_object* v___x_218_; lean_object* v___x_219_; 
v___x_217_ = lean_unsigned_to_nat(3u);
v___x_218_ = ((lean_object*)(lp_zhc__lean___private_Zhc_BlockAlgebra_Model_Instance_0__Zhc_BlockAlgebra_Model_smoke___closed__0));
v___x_219_ = lp_zhc__lean_Zhc_Model_CiphertextBlock_ofNat(v___x_218_, v___x_217_);
return v___x_219_;
}
}
static lean_object* _init_lp_zhc__lean___private_Zhc_BlockAlgebra_Model_Instance_0__Zhc_BlockAlgebra_Model_smoke___closed__2(void){
_start:
{
lean_object* v___x_220_; lean_object* v___x_221_; lean_object* v___x_222_; 
v___x_220_ = lean_unsigned_to_nat(2u);
v___x_221_ = ((lean_object*)(lp_zhc__lean___private_Zhc_BlockAlgebra_Model_Instance_0__Zhc_BlockAlgebra_Model_smoke___closed__0));
v___x_222_ = lp_zhc__lean_Zhc_Model_CiphertextBlock_ofNat(v___x_221_, v___x_220_);
return v___x_222_;
}
}
static lean_object* _init_lp_zhc__lean___private_Zhc_BlockAlgebra_Model_Instance_0__Zhc_BlockAlgebra_Model_smoke___closed__3(void){
_start:
{
lean_object* v___x_223_; lean_object* v___x_224_; lean_object* v___x_225_; lean_object* v___x_226_; 
v___x_223_ = lean_obj_once(&lp_zhc__lean___private_Zhc_BlockAlgebra_Model_Instance_0__Zhc_BlockAlgebra_Model_smoke___closed__2, &lp_zhc__lean___private_Zhc_BlockAlgebra_Model_Instance_0__Zhc_BlockAlgebra_Model_smoke___closed__2_once, _init_lp_zhc__lean___private_Zhc_BlockAlgebra_Model_Instance_0__Zhc_BlockAlgebra_Model_smoke___closed__2);
v___x_224_ = lean_obj_once(&lp_zhc__lean___private_Zhc_BlockAlgebra_Model_Instance_0__Zhc_BlockAlgebra_Model_smoke___closed__1, &lp_zhc__lean___private_Zhc_BlockAlgebra_Model_Instance_0__Zhc_BlockAlgebra_Model_smoke___closed__1_once, _init_lp_zhc__lean___private_Zhc_BlockAlgebra_Model_Instance_0__Zhc_BlockAlgebra_Model_smoke___closed__1);
v___x_225_ = ((lean_object*)(lp_zhc__lean___private_Zhc_BlockAlgebra_Model_Instance_0__Zhc_BlockAlgebra_Model_smoke___closed__0));
v___x_226_ = lp_zhc__lean_Zhc_Model_Operators_add(v___x_225_, v___x_224_, v___x_223_);
return v___x_226_;
}
}
static lean_object* _init_lp_zhc__lean___private_Zhc_BlockAlgebra_Model_Instance_0__Zhc_BlockAlgebra_Model_smoke(void){
_start:
{
lean_object* v___x_227_; 
v___x_227_ = lean_obj_once(&lp_zhc__lean___private_Zhc_BlockAlgebra_Model_Instance_0__Zhc_BlockAlgebra_Model_smoke___closed__3, &lp_zhc__lean___private_Zhc_BlockAlgebra_Model_Instance_0__Zhc_BlockAlgebra_Model_smoke___closed__3_once, _init_lp_zhc__lean___private_Zhc_BlockAlgebra_Model_Instance_0__Zhc_BlockAlgebra_Model_smoke___closed__3);
return v___x_227_;
}
}
lean_object* initialize_Init(uint8_t builtin);
lean_object* initialize_Init(uint8_t builtin);
lean_object* initialize_zhc__lean_Zhc_BlockAlgebra_Class(uint8_t builtin);
lean_object* initialize_zhc__lean_Zhc_Model_SpecBlock(uint8_t builtin);
lean_object* initialize_zhc__lean_Zhc_Model_SpecInteger(uint8_t builtin);
lean_object* initialize_zhc__lean_Zhc_Model_CiphertextBlock(uint8_t builtin);
lean_object* initialize_zhc__lean_Zhc_Model_CiphertextInteger(uint8_t builtin);
lean_object* initialize_zhc__lean_Zhc_Model_CiphertextBool(uint8_t builtin);
lean_object* initialize_zhc__lean_Zhc_Model_PlaintextBlock(uint8_t builtin);
lean_object* initialize_zhc__lean_Zhc_Model_PlaintextInteger(uint8_t builtin);
lean_object* initialize_zhc__lean_Zhc_Model_Lookup(uint8_t builtin);
lean_object* initialize_zhc__lean_Zhc_Model_Operators(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_zhc__lean_Zhc_BlockAlgebra_Model_Instance(uint8_t builtin) {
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
res = initialize_zhc__lean_Zhc_Model_SpecBlock(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_zhc__lean_Zhc_Model_SpecInteger(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_zhc__lean_Zhc_Model_CiphertextBlock(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_zhc__lean_Zhc_Model_CiphertextInteger(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_zhc__lean_Zhc_Model_CiphertextBool(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_zhc__lean_Zhc_Model_PlaintextBlock(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_zhc__lean_Zhc_Model_PlaintextInteger(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_zhc__lean_Zhc_Model_Lookup(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_zhc__lean_Zhc_Model_Operators(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
lp_zhc__lean___private_Zhc_BlockAlgebra_Model_Instance_0__Zhc_BlockAlgebra_Model_smoke = _init_lp_zhc__lean___private_Zhc_BlockAlgebra_Model_Instance_0__Zhc_BlockAlgebra_Model_smoke();
lean_mark_persistent(lp_zhc__lean___private_Zhc_BlockAlgebra_Model_Instance_0__Zhc_BlockAlgebra_Model_smoke);
return lean_io_result_mk_ok(lean_box(0));
}
#ifdef __cplusplus
}
#endif
