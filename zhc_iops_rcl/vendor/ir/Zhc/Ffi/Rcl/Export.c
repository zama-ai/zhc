// Lean compiler output
// Module: Zhc.Ffi.Rcl.Export
// Imports: public import Init public meta import Init public import Zhc.Ffi.Rcl.Macro public import Zhc.Iops.AddRippleCarry.Theorems public import Zhc.Iops.AddHillisSteele.Theorems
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
lean_object* lp_zhc__lean_Zhc_Ffi_Rcl_bindCt(lean_object*, lean_object*);
lean_object* lp_zhc__lean_Zhc_Ffi_Rcl_checkCt(lean_object*, lean_object*, lean_object*);
lean_object* lp_zhc__lean_Zhc_Ffi_Rcl_checkBuilder(lean_object*, lean_object*);
lean_object* lp_zhc__lean_Zhc_Ffi_Rcl_tracedCt(lean_object*, lean_object*, lean_object*);
lean_object* lp_zhc__lean_Zhc_Iops_addHillisSteele___at___00Zhc_Iops_addHillisSteeleCircuit_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lp_zhc__lean_Zhc_Ffi_Rcl_inputCt(lean_object*, lean_object*, lean_object*);
lean_object* lp_zhc__lean_Zhc_Iops_addRippleCarry___at___00Zhc_Iops_addRippleCarryCircuit_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* zhc_lean_builder_ciphertext_integer_output(lean_object*, lean_object*);
lean_object* lp_zhc__lean_Zhc_Ffi_Lcr_SpecBlock_ofModel(lean_object*);
lean_object* zhc_lean_builder_new(lean_object*);
static const lean_ctor_object lp_zhc__lean_Zhc_Ffi_Rcl_add__ripple__carry_run___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(2) << 1) | 1)),((lean_object*)(((size_t)(2) << 1) | 1))}};
static const lean_object* lp_zhc__lean_Zhc_Ffi_Rcl_add__ripple__carry_run___closed__0 = (const lean_object*)&lp_zhc__lean_Zhc_Ffi_Rcl_add__ripple__carry_run___closed__0_value;
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Ffi_Rcl_add__ripple__carry_run(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Ffi_Rcl_add__ripple__carry_run___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* zhc_lean_export_add_ripple_carry(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Ffi_Rcl_add__ripple__carry_export___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Ffi_Rcl_add__ripple__carry_circuit(lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Ffi_Rcl_add__ripple__carry_circuit___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Ffi_Rcl_add__hillis__steele_run(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Ffi_Rcl_add__hillis__steele_run___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* zhc_lean_export_add_hillis_steele(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Ffi_Rcl_add__hillis__steele_export___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Ffi_Rcl_add__hillis__steele_circuit(lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Ffi_Rcl_add__hillis__steele_circuit___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Ffi_Rcl_add__ripple__carry_run(lean_object* v_b_3_, lean_object* v_x_4_, lean_object* v_y_5_){
_start:
{
lean_object* v___x_7_; lean_object* v___x_8_; 
v___x_7_ = ((lean_object*)(lp_zhc__lean_Zhc_Ffi_Rcl_add__ripple__carry_run___closed__0));
v___x_8_ = lp_zhc__lean_Zhc_Ffi_Rcl_bindCt(v___x_7_, v_x_4_);
if (lean_obj_tag(v___x_8_) == 0)
{
lean_object* v_a_9_; lean_object* v___x_10_; 
v_a_9_ = lean_ctor_get(v___x_8_, 0);
lean_inc(v_a_9_);
lean_dec_ref_known(v___x_8_, 1);
v___x_10_ = lp_zhc__lean_Zhc_Ffi_Rcl_checkCt(v___x_7_, v_a_9_, v_x_4_);
if (lean_obj_tag(v___x_10_) == 0)
{
lean_object* v___x_11_; 
lean_dec_ref_known(v___x_10_, 1);
v___x_11_ = lp_zhc__lean_Zhc_Ffi_Rcl_checkCt(v___x_7_, v_a_9_, v_y_5_);
if (lean_obj_tag(v___x_11_) == 0)
{
lean_object* v___x_12_; 
lean_dec_ref_known(v___x_11_, 1);
v___x_12_ = lp_zhc__lean_Zhc_Ffi_Rcl_checkBuilder(v_b_3_, v___x_7_);
if (lean_obj_tag(v___x_12_) == 0)
{
lean_object* v___x_13_; lean_object* v___x_14_; lean_object* v___x_15_; 
lean_dec_ref_known(v___x_12_, 1);
v___x_13_ = lp_zhc__lean_Zhc_Ffi_Rcl_tracedCt(v___x_7_, v_a_9_, v_x_4_);
v___x_14_ = lp_zhc__lean_Zhc_Ffi_Rcl_tracedCt(v___x_7_, v_a_9_, v_y_5_);
v___x_15_ = lp_zhc__lean_Zhc_Iops_addRippleCarry___at___00Zhc_Iops_addRippleCarryCircuit_spec__0(v_a_9_, v___x_13_, v___x_14_, v_b_3_);
if (lean_obj_tag(v___x_15_) == 0)
{
lean_object* v_a_16_; lean_object* v___x_18_; uint8_t v_isShared_19_; uint8_t v_isSharedCheck_24_; 
v_a_16_ = lean_ctor_get(v___x_15_, 0);
v_isSharedCheck_24_ = !lean_is_exclusive(v___x_15_);
if (v_isSharedCheck_24_ == 0)
{
v___x_18_ = v___x_15_;
v_isShared_19_ = v_isSharedCheck_24_;
goto v_resetjp_17_;
}
else
{
lean_inc(v_a_16_);
lean_dec(v___x_15_);
v___x_18_ = lean_box(0);
v_isShared_19_ = v_isSharedCheck_24_;
goto v_resetjp_17_;
}
v_resetjp_17_:
{
lean_object* v_handle_20_; lean_object* v___x_22_; 
v_handle_20_ = lean_ctor_get(v_a_16_, 0);
lean_inc(v_handle_20_);
lean_dec(v_a_16_);
if (v_isShared_19_ == 0)
{
lean_ctor_set(v___x_18_, 0, v_handle_20_);
v___x_22_ = v___x_18_;
goto v_reusejp_21_;
}
else
{
lean_object* v_reuseFailAlloc_23_; 
v_reuseFailAlloc_23_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_23_, 0, v_handle_20_);
v___x_22_ = v_reuseFailAlloc_23_;
goto v_reusejp_21_;
}
v_reusejp_21_:
{
return v___x_22_;
}
}
}
else
{
lean_object* v_a_25_; lean_object* v___x_27_; uint8_t v_isShared_28_; uint8_t v_isSharedCheck_32_; 
v_a_25_ = lean_ctor_get(v___x_15_, 0);
v_isSharedCheck_32_ = !lean_is_exclusive(v___x_15_);
if (v_isSharedCheck_32_ == 0)
{
v___x_27_ = v___x_15_;
v_isShared_28_ = v_isSharedCheck_32_;
goto v_resetjp_26_;
}
else
{
lean_inc(v_a_25_);
lean_dec(v___x_15_);
v___x_27_ = lean_box(0);
v_isShared_28_ = v_isSharedCheck_32_;
goto v_resetjp_26_;
}
v_resetjp_26_:
{
lean_object* v___x_30_; 
if (v_isShared_28_ == 0)
{
v___x_30_ = v___x_27_;
goto v_reusejp_29_;
}
else
{
lean_object* v_reuseFailAlloc_31_; 
v_reuseFailAlloc_31_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_31_, 0, v_a_25_);
v___x_30_ = v_reuseFailAlloc_31_;
goto v_reusejp_29_;
}
v_reusejp_29_:
{
return v___x_30_;
}
}
}
}
else
{
lean_object* v_a_33_; lean_object* v___x_35_; uint8_t v_isShared_36_; uint8_t v_isSharedCheck_40_; 
lean_dec(v_a_9_);
lean_dec(v_y_5_);
lean_dec(v_x_4_);
v_a_33_ = lean_ctor_get(v___x_12_, 0);
v_isSharedCheck_40_ = !lean_is_exclusive(v___x_12_);
if (v_isSharedCheck_40_ == 0)
{
v___x_35_ = v___x_12_;
v_isShared_36_ = v_isSharedCheck_40_;
goto v_resetjp_34_;
}
else
{
lean_inc(v_a_33_);
lean_dec(v___x_12_);
v___x_35_ = lean_box(0);
v_isShared_36_ = v_isSharedCheck_40_;
goto v_resetjp_34_;
}
v_resetjp_34_:
{
lean_object* v___x_38_; 
if (v_isShared_36_ == 0)
{
v___x_38_ = v___x_35_;
goto v_reusejp_37_;
}
else
{
lean_object* v_reuseFailAlloc_39_; 
v_reuseFailAlloc_39_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_39_, 0, v_a_33_);
v___x_38_ = v_reuseFailAlloc_39_;
goto v_reusejp_37_;
}
v_reusejp_37_:
{
return v___x_38_;
}
}
}
}
else
{
lean_object* v_a_41_; lean_object* v___x_43_; uint8_t v_isShared_44_; uint8_t v_isSharedCheck_48_; 
lean_dec(v_a_9_);
lean_dec(v_y_5_);
lean_dec(v_x_4_);
v_a_41_ = lean_ctor_get(v___x_11_, 0);
v_isSharedCheck_48_ = !lean_is_exclusive(v___x_11_);
if (v_isSharedCheck_48_ == 0)
{
v___x_43_ = v___x_11_;
v_isShared_44_ = v_isSharedCheck_48_;
goto v_resetjp_42_;
}
else
{
lean_inc(v_a_41_);
lean_dec(v___x_11_);
v___x_43_ = lean_box(0);
v_isShared_44_ = v_isSharedCheck_48_;
goto v_resetjp_42_;
}
v_resetjp_42_:
{
lean_object* v___x_46_; 
if (v_isShared_44_ == 0)
{
v___x_46_ = v___x_43_;
goto v_reusejp_45_;
}
else
{
lean_object* v_reuseFailAlloc_47_; 
v_reuseFailAlloc_47_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_47_, 0, v_a_41_);
v___x_46_ = v_reuseFailAlloc_47_;
goto v_reusejp_45_;
}
v_reusejp_45_:
{
return v___x_46_;
}
}
}
}
else
{
lean_object* v_a_49_; lean_object* v___x_51_; uint8_t v_isShared_52_; uint8_t v_isSharedCheck_56_; 
lean_dec(v_a_9_);
lean_dec(v_y_5_);
lean_dec(v_x_4_);
v_a_49_ = lean_ctor_get(v___x_10_, 0);
v_isSharedCheck_56_ = !lean_is_exclusive(v___x_10_);
if (v_isSharedCheck_56_ == 0)
{
v___x_51_ = v___x_10_;
v_isShared_52_ = v_isSharedCheck_56_;
goto v_resetjp_50_;
}
else
{
lean_inc(v_a_49_);
lean_dec(v___x_10_);
v___x_51_ = lean_box(0);
v_isShared_52_ = v_isSharedCheck_56_;
goto v_resetjp_50_;
}
v_resetjp_50_:
{
lean_object* v___x_54_; 
if (v_isShared_52_ == 0)
{
v___x_54_ = v___x_51_;
goto v_reusejp_53_;
}
else
{
lean_object* v_reuseFailAlloc_55_; 
v_reuseFailAlloc_55_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_55_, 0, v_a_49_);
v___x_54_ = v_reuseFailAlloc_55_;
goto v_reusejp_53_;
}
v_reusejp_53_:
{
return v___x_54_;
}
}
}
}
else
{
lean_object* v_a_57_; lean_object* v___x_59_; uint8_t v_isShared_60_; uint8_t v_isSharedCheck_64_; 
lean_dec(v_y_5_);
lean_dec(v_x_4_);
v_a_57_ = lean_ctor_get(v___x_8_, 0);
v_isSharedCheck_64_ = !lean_is_exclusive(v___x_8_);
if (v_isSharedCheck_64_ == 0)
{
v___x_59_ = v___x_8_;
v_isShared_60_ = v_isSharedCheck_64_;
goto v_resetjp_58_;
}
else
{
lean_inc(v_a_57_);
lean_dec(v___x_8_);
v___x_59_ = lean_box(0);
v_isShared_60_ = v_isSharedCheck_64_;
goto v_resetjp_58_;
}
v_resetjp_58_:
{
lean_object* v___x_62_; 
if (v_isShared_60_ == 0)
{
v___x_62_ = v___x_59_;
goto v_reusejp_61_;
}
else
{
lean_object* v_reuseFailAlloc_63_; 
v_reuseFailAlloc_63_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_63_, 0, v_a_57_);
v___x_62_ = v_reuseFailAlloc_63_;
goto v_reusejp_61_;
}
v_reusejp_61_:
{
return v___x_62_;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Ffi_Rcl_add__ripple__carry_run___boxed(lean_object* v_b_65_, lean_object* v_x_66_, lean_object* v_y_67_, lean_object* v_a_68_){
_start:
{
lean_object* v_res_69_; 
v_res_69_ = lp_zhc__lean_Zhc_Ffi_Rcl_add__ripple__carry_run(v_b_65_, v_x_66_, v_y_67_);
lean_dec(v_b_65_);
return v_res_69_;
}
}
LEAN_EXPORT lean_object* zhc_lean_export_add_ripple_carry(lean_object* v_b_70_, lean_object* v_x_71_, lean_object* v_y_72_){
_start:
{
lean_object* v___x_74_; 
v___x_74_ = lp_zhc__lean_Zhc_Ffi_Rcl_add__ripple__carry_run(v_b_70_, v_x_71_, v_y_72_);
lean_dec(v_b_70_);
return v___x_74_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Ffi_Rcl_add__ripple__carry_export___boxed(lean_object* v_b_75_, lean_object* v_x_76_, lean_object* v_y_77_, lean_object* v_a_78_){
_start:
{
lean_object* v_res_79_; 
v_res_79_ = zhc_lean_export_add_ripple_carry(v_b_75_, v_x_76_, v_y_77_);
return v_res_79_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Ffi_Rcl_add__ripple__carry_circuit(lean_object* v_si_80_){
_start:
{
lean_object* v___x_82_; lean_object* v___y_84_; lean_object* v___x_109_; 
v___x_82_ = ((lean_object*)(lp_zhc__lean_Zhc_Ffi_Rcl_add__ripple__carry_run___closed__0));
v___x_109_ = lp_zhc__lean_Zhc_Ffi_Lcr_SpecBlock_ofModel(v___x_82_);
if (lean_obj_tag(v___x_109_) == 0)
{
lean_object* v_a_110_; lean_object* v___x_111_; 
v_a_110_ = lean_ctor_get(v___x_109_, 0);
lean_inc(v_a_110_);
lean_dec_ref_known(v___x_109_, 1);
v___x_111_ = zhc_lean_builder_new(v_a_110_);
lean_dec(v_a_110_);
v___y_84_ = v___x_111_;
goto v___jp_83_;
}
else
{
v___y_84_ = v___x_109_;
goto v___jp_83_;
}
v___jp_83_:
{
if (lean_obj_tag(v___y_84_) == 0)
{
lean_object* v_a_85_; lean_object* v___x_86_; 
v_a_85_ = lean_ctor_get(v___y_84_, 0);
lean_inc(v_a_85_);
lean_dec_ref_known(v___y_84_, 1);
v___x_86_ = lp_zhc__lean_Zhc_Ffi_Rcl_inputCt(v___x_82_, v_a_85_, v_si_80_);
if (lean_obj_tag(v___x_86_) == 0)
{
lean_object* v_a_87_; lean_object* v___x_88_; 
v_a_87_ = lean_ctor_get(v___x_86_, 0);
lean_inc(v_a_87_);
lean_dec_ref_known(v___x_86_, 1);
v___x_88_ = lp_zhc__lean_Zhc_Ffi_Rcl_inputCt(v___x_82_, v_a_85_, v_si_80_);
if (lean_obj_tag(v___x_88_) == 0)
{
lean_object* v_a_89_; lean_object* v___x_90_; 
v_a_89_ = lean_ctor_get(v___x_88_, 0);
lean_inc(v_a_89_);
lean_dec_ref_known(v___x_88_, 1);
v___x_90_ = lp_zhc__lean_Zhc_Ffi_Rcl_add__ripple__carry_run(v_a_85_, v_a_87_, v_a_89_);
if (lean_obj_tag(v___x_90_) == 0)
{
lean_object* v_a_91_; lean_object* v___x_92_; 
v_a_91_ = lean_ctor_get(v___x_90_, 0);
lean_inc(v_a_91_);
lean_dec_ref_known(v___x_90_, 1);
v___x_92_ = zhc_lean_builder_ciphertext_integer_output(v_a_85_, v_a_91_);
lean_dec(v_a_91_);
if (lean_obj_tag(v___x_92_) == 0)
{
lean_object* v___x_94_; uint8_t v_isShared_95_; uint8_t v_isSharedCheck_99_; 
v_isSharedCheck_99_ = !lean_is_exclusive(v___x_92_);
if (v_isSharedCheck_99_ == 0)
{
lean_object* v_unused_100_; 
v_unused_100_ = lean_ctor_get(v___x_92_, 0);
lean_dec(v_unused_100_);
v___x_94_ = v___x_92_;
v_isShared_95_ = v_isSharedCheck_99_;
goto v_resetjp_93_;
}
else
{
lean_dec(v___x_92_);
v___x_94_ = lean_box(0);
v_isShared_95_ = v_isSharedCheck_99_;
goto v_resetjp_93_;
}
v_resetjp_93_:
{
lean_object* v___x_97_; 
if (v_isShared_95_ == 0)
{
lean_ctor_set(v___x_94_, 0, v_a_85_);
v___x_97_ = v___x_94_;
goto v_reusejp_96_;
}
else
{
lean_object* v_reuseFailAlloc_98_; 
v_reuseFailAlloc_98_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_98_, 0, v_a_85_);
v___x_97_ = v_reuseFailAlloc_98_;
goto v_reusejp_96_;
}
v_reusejp_96_:
{
return v___x_97_;
}
}
}
else
{
lean_object* v_a_101_; lean_object* v___x_103_; uint8_t v_isShared_104_; uint8_t v_isSharedCheck_108_; 
lean_dec(v_a_85_);
v_a_101_ = lean_ctor_get(v___x_92_, 0);
v_isSharedCheck_108_ = !lean_is_exclusive(v___x_92_);
if (v_isSharedCheck_108_ == 0)
{
v___x_103_ = v___x_92_;
v_isShared_104_ = v_isSharedCheck_108_;
goto v_resetjp_102_;
}
else
{
lean_inc(v_a_101_);
lean_dec(v___x_92_);
v___x_103_ = lean_box(0);
v_isShared_104_ = v_isSharedCheck_108_;
goto v_resetjp_102_;
}
v_resetjp_102_:
{
lean_object* v___x_106_; 
if (v_isShared_104_ == 0)
{
v___x_106_ = v___x_103_;
goto v_reusejp_105_;
}
else
{
lean_object* v_reuseFailAlloc_107_; 
v_reuseFailAlloc_107_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_107_, 0, v_a_101_);
v___x_106_ = v_reuseFailAlloc_107_;
goto v_reusejp_105_;
}
v_reusejp_105_:
{
return v___x_106_;
}
}
}
}
else
{
lean_dec(v_a_85_);
return v___x_90_;
}
}
else
{
lean_dec(v_a_87_);
lean_dec(v_a_85_);
return v___x_88_;
}
}
else
{
lean_dec(v_a_85_);
return v___x_86_;
}
}
else
{
return v___y_84_;
}
}
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Ffi_Rcl_add__ripple__carry_circuit___boxed(lean_object* v_si_112_, lean_object* v_a_113_){
_start:
{
lean_object* v_res_114_; 
v_res_114_ = lp_zhc__lean_Zhc_Ffi_Rcl_add__ripple__carry_circuit(v_si_112_);
lean_dec(v_si_112_);
return v_res_114_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Ffi_Rcl_add__hillis__steele_run(lean_object* v_b_115_, lean_object* v_x_116_, lean_object* v_y_117_){
_start:
{
lean_object* v___x_119_; lean_object* v___x_120_; 
v___x_119_ = ((lean_object*)(lp_zhc__lean_Zhc_Ffi_Rcl_add__ripple__carry_run___closed__0));
v___x_120_ = lp_zhc__lean_Zhc_Ffi_Rcl_bindCt(v___x_119_, v_x_116_);
if (lean_obj_tag(v___x_120_) == 0)
{
lean_object* v_a_121_; lean_object* v___x_122_; 
v_a_121_ = lean_ctor_get(v___x_120_, 0);
lean_inc(v_a_121_);
lean_dec_ref_known(v___x_120_, 1);
v___x_122_ = lp_zhc__lean_Zhc_Ffi_Rcl_checkCt(v___x_119_, v_a_121_, v_x_116_);
if (lean_obj_tag(v___x_122_) == 0)
{
lean_object* v___x_123_; 
lean_dec_ref_known(v___x_122_, 1);
v___x_123_ = lp_zhc__lean_Zhc_Ffi_Rcl_checkCt(v___x_119_, v_a_121_, v_y_117_);
if (lean_obj_tag(v___x_123_) == 0)
{
lean_object* v___x_124_; 
lean_dec_ref_known(v___x_123_, 1);
v___x_124_ = lp_zhc__lean_Zhc_Ffi_Rcl_checkBuilder(v_b_115_, v___x_119_);
if (lean_obj_tag(v___x_124_) == 0)
{
lean_object* v___x_125_; lean_object* v___x_126_; lean_object* v___x_127_; 
lean_dec_ref_known(v___x_124_, 1);
v___x_125_ = lp_zhc__lean_Zhc_Ffi_Rcl_tracedCt(v___x_119_, v_a_121_, v_x_116_);
v___x_126_ = lp_zhc__lean_Zhc_Ffi_Rcl_tracedCt(v___x_119_, v_a_121_, v_y_117_);
v___x_127_ = lp_zhc__lean_Zhc_Iops_addHillisSteele___at___00Zhc_Iops_addHillisSteeleCircuit_spec__0(v_a_121_, v___x_125_, v___x_126_, v_b_115_);
if (lean_obj_tag(v___x_127_) == 0)
{
lean_object* v_a_128_; lean_object* v___x_130_; uint8_t v_isShared_131_; uint8_t v_isSharedCheck_136_; 
v_a_128_ = lean_ctor_get(v___x_127_, 0);
v_isSharedCheck_136_ = !lean_is_exclusive(v___x_127_);
if (v_isSharedCheck_136_ == 0)
{
v___x_130_ = v___x_127_;
v_isShared_131_ = v_isSharedCheck_136_;
goto v_resetjp_129_;
}
else
{
lean_inc(v_a_128_);
lean_dec(v___x_127_);
v___x_130_ = lean_box(0);
v_isShared_131_ = v_isSharedCheck_136_;
goto v_resetjp_129_;
}
v_resetjp_129_:
{
lean_object* v_handle_132_; lean_object* v___x_134_; 
v_handle_132_ = lean_ctor_get(v_a_128_, 0);
lean_inc(v_handle_132_);
lean_dec(v_a_128_);
if (v_isShared_131_ == 0)
{
lean_ctor_set(v___x_130_, 0, v_handle_132_);
v___x_134_ = v___x_130_;
goto v_reusejp_133_;
}
else
{
lean_object* v_reuseFailAlloc_135_; 
v_reuseFailAlloc_135_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_135_, 0, v_handle_132_);
v___x_134_ = v_reuseFailAlloc_135_;
goto v_reusejp_133_;
}
v_reusejp_133_:
{
return v___x_134_;
}
}
}
else
{
lean_object* v_a_137_; lean_object* v___x_139_; uint8_t v_isShared_140_; uint8_t v_isSharedCheck_144_; 
v_a_137_ = lean_ctor_get(v___x_127_, 0);
v_isSharedCheck_144_ = !lean_is_exclusive(v___x_127_);
if (v_isSharedCheck_144_ == 0)
{
v___x_139_ = v___x_127_;
v_isShared_140_ = v_isSharedCheck_144_;
goto v_resetjp_138_;
}
else
{
lean_inc(v_a_137_);
lean_dec(v___x_127_);
v___x_139_ = lean_box(0);
v_isShared_140_ = v_isSharedCheck_144_;
goto v_resetjp_138_;
}
v_resetjp_138_:
{
lean_object* v___x_142_; 
if (v_isShared_140_ == 0)
{
v___x_142_ = v___x_139_;
goto v_reusejp_141_;
}
else
{
lean_object* v_reuseFailAlloc_143_; 
v_reuseFailAlloc_143_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_143_, 0, v_a_137_);
v___x_142_ = v_reuseFailAlloc_143_;
goto v_reusejp_141_;
}
v_reusejp_141_:
{
return v___x_142_;
}
}
}
}
else
{
lean_object* v_a_145_; lean_object* v___x_147_; uint8_t v_isShared_148_; uint8_t v_isSharedCheck_152_; 
lean_dec(v_a_121_);
lean_dec(v_y_117_);
lean_dec(v_x_116_);
v_a_145_ = lean_ctor_get(v___x_124_, 0);
v_isSharedCheck_152_ = !lean_is_exclusive(v___x_124_);
if (v_isSharedCheck_152_ == 0)
{
v___x_147_ = v___x_124_;
v_isShared_148_ = v_isSharedCheck_152_;
goto v_resetjp_146_;
}
else
{
lean_inc(v_a_145_);
lean_dec(v___x_124_);
v___x_147_ = lean_box(0);
v_isShared_148_ = v_isSharedCheck_152_;
goto v_resetjp_146_;
}
v_resetjp_146_:
{
lean_object* v___x_150_; 
if (v_isShared_148_ == 0)
{
v___x_150_ = v___x_147_;
goto v_reusejp_149_;
}
else
{
lean_object* v_reuseFailAlloc_151_; 
v_reuseFailAlloc_151_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_151_, 0, v_a_145_);
v___x_150_ = v_reuseFailAlloc_151_;
goto v_reusejp_149_;
}
v_reusejp_149_:
{
return v___x_150_;
}
}
}
}
else
{
lean_object* v_a_153_; lean_object* v___x_155_; uint8_t v_isShared_156_; uint8_t v_isSharedCheck_160_; 
lean_dec(v_a_121_);
lean_dec(v_y_117_);
lean_dec(v_x_116_);
v_a_153_ = lean_ctor_get(v___x_123_, 0);
v_isSharedCheck_160_ = !lean_is_exclusive(v___x_123_);
if (v_isSharedCheck_160_ == 0)
{
v___x_155_ = v___x_123_;
v_isShared_156_ = v_isSharedCheck_160_;
goto v_resetjp_154_;
}
else
{
lean_inc(v_a_153_);
lean_dec(v___x_123_);
v___x_155_ = lean_box(0);
v_isShared_156_ = v_isSharedCheck_160_;
goto v_resetjp_154_;
}
v_resetjp_154_:
{
lean_object* v___x_158_; 
if (v_isShared_156_ == 0)
{
v___x_158_ = v___x_155_;
goto v_reusejp_157_;
}
else
{
lean_object* v_reuseFailAlloc_159_; 
v_reuseFailAlloc_159_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_159_, 0, v_a_153_);
v___x_158_ = v_reuseFailAlloc_159_;
goto v_reusejp_157_;
}
v_reusejp_157_:
{
return v___x_158_;
}
}
}
}
else
{
lean_object* v_a_161_; lean_object* v___x_163_; uint8_t v_isShared_164_; uint8_t v_isSharedCheck_168_; 
lean_dec(v_a_121_);
lean_dec(v_y_117_);
lean_dec(v_x_116_);
v_a_161_ = lean_ctor_get(v___x_122_, 0);
v_isSharedCheck_168_ = !lean_is_exclusive(v___x_122_);
if (v_isSharedCheck_168_ == 0)
{
v___x_163_ = v___x_122_;
v_isShared_164_ = v_isSharedCheck_168_;
goto v_resetjp_162_;
}
else
{
lean_inc(v_a_161_);
lean_dec(v___x_122_);
v___x_163_ = lean_box(0);
v_isShared_164_ = v_isSharedCheck_168_;
goto v_resetjp_162_;
}
v_resetjp_162_:
{
lean_object* v___x_166_; 
if (v_isShared_164_ == 0)
{
v___x_166_ = v___x_163_;
goto v_reusejp_165_;
}
else
{
lean_object* v_reuseFailAlloc_167_; 
v_reuseFailAlloc_167_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_167_, 0, v_a_161_);
v___x_166_ = v_reuseFailAlloc_167_;
goto v_reusejp_165_;
}
v_reusejp_165_:
{
return v___x_166_;
}
}
}
}
else
{
lean_object* v_a_169_; lean_object* v___x_171_; uint8_t v_isShared_172_; uint8_t v_isSharedCheck_176_; 
lean_dec(v_y_117_);
lean_dec(v_x_116_);
v_a_169_ = lean_ctor_get(v___x_120_, 0);
v_isSharedCheck_176_ = !lean_is_exclusive(v___x_120_);
if (v_isSharedCheck_176_ == 0)
{
v___x_171_ = v___x_120_;
v_isShared_172_ = v_isSharedCheck_176_;
goto v_resetjp_170_;
}
else
{
lean_inc(v_a_169_);
lean_dec(v___x_120_);
v___x_171_ = lean_box(0);
v_isShared_172_ = v_isSharedCheck_176_;
goto v_resetjp_170_;
}
v_resetjp_170_:
{
lean_object* v___x_174_; 
if (v_isShared_172_ == 0)
{
v___x_174_ = v___x_171_;
goto v_reusejp_173_;
}
else
{
lean_object* v_reuseFailAlloc_175_; 
v_reuseFailAlloc_175_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_175_, 0, v_a_169_);
v___x_174_ = v_reuseFailAlloc_175_;
goto v_reusejp_173_;
}
v_reusejp_173_:
{
return v___x_174_;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Ffi_Rcl_add__hillis__steele_run___boxed(lean_object* v_b_177_, lean_object* v_x_178_, lean_object* v_y_179_, lean_object* v_a_180_){
_start:
{
lean_object* v_res_181_; 
v_res_181_ = lp_zhc__lean_Zhc_Ffi_Rcl_add__hillis__steele_run(v_b_177_, v_x_178_, v_y_179_);
lean_dec(v_b_177_);
return v_res_181_;
}
}
LEAN_EXPORT lean_object* zhc_lean_export_add_hillis_steele(lean_object* v_b_182_, lean_object* v_x_183_, lean_object* v_y_184_){
_start:
{
lean_object* v___x_186_; 
v___x_186_ = lp_zhc__lean_Zhc_Ffi_Rcl_add__hillis__steele_run(v_b_182_, v_x_183_, v_y_184_);
lean_dec(v_b_182_);
return v___x_186_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Ffi_Rcl_add__hillis__steele_export___boxed(lean_object* v_b_187_, lean_object* v_x_188_, lean_object* v_y_189_, lean_object* v_a_190_){
_start:
{
lean_object* v_res_191_; 
v_res_191_ = zhc_lean_export_add_hillis_steele(v_b_187_, v_x_188_, v_y_189_);
return v_res_191_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Ffi_Rcl_add__hillis__steele_circuit(lean_object* v_si_192_){
_start:
{
lean_object* v___x_194_; lean_object* v___y_196_; lean_object* v___x_221_; 
v___x_194_ = ((lean_object*)(lp_zhc__lean_Zhc_Ffi_Rcl_add__ripple__carry_run___closed__0));
v___x_221_ = lp_zhc__lean_Zhc_Ffi_Lcr_SpecBlock_ofModel(v___x_194_);
if (lean_obj_tag(v___x_221_) == 0)
{
lean_object* v_a_222_; lean_object* v___x_223_; 
v_a_222_ = lean_ctor_get(v___x_221_, 0);
lean_inc(v_a_222_);
lean_dec_ref_known(v___x_221_, 1);
v___x_223_ = zhc_lean_builder_new(v_a_222_);
lean_dec(v_a_222_);
v___y_196_ = v___x_223_;
goto v___jp_195_;
}
else
{
v___y_196_ = v___x_221_;
goto v___jp_195_;
}
v___jp_195_:
{
if (lean_obj_tag(v___y_196_) == 0)
{
lean_object* v_a_197_; lean_object* v___x_198_; 
v_a_197_ = lean_ctor_get(v___y_196_, 0);
lean_inc(v_a_197_);
lean_dec_ref_known(v___y_196_, 1);
v___x_198_ = lp_zhc__lean_Zhc_Ffi_Rcl_inputCt(v___x_194_, v_a_197_, v_si_192_);
if (lean_obj_tag(v___x_198_) == 0)
{
lean_object* v_a_199_; lean_object* v___x_200_; 
v_a_199_ = lean_ctor_get(v___x_198_, 0);
lean_inc(v_a_199_);
lean_dec_ref_known(v___x_198_, 1);
v___x_200_ = lp_zhc__lean_Zhc_Ffi_Rcl_inputCt(v___x_194_, v_a_197_, v_si_192_);
if (lean_obj_tag(v___x_200_) == 0)
{
lean_object* v_a_201_; lean_object* v___x_202_; 
v_a_201_ = lean_ctor_get(v___x_200_, 0);
lean_inc(v_a_201_);
lean_dec_ref_known(v___x_200_, 1);
v___x_202_ = lp_zhc__lean_Zhc_Ffi_Rcl_add__hillis__steele_run(v_a_197_, v_a_199_, v_a_201_);
if (lean_obj_tag(v___x_202_) == 0)
{
lean_object* v_a_203_; lean_object* v___x_204_; 
v_a_203_ = lean_ctor_get(v___x_202_, 0);
lean_inc(v_a_203_);
lean_dec_ref_known(v___x_202_, 1);
v___x_204_ = zhc_lean_builder_ciphertext_integer_output(v_a_197_, v_a_203_);
lean_dec(v_a_203_);
if (lean_obj_tag(v___x_204_) == 0)
{
lean_object* v___x_206_; uint8_t v_isShared_207_; uint8_t v_isSharedCheck_211_; 
v_isSharedCheck_211_ = !lean_is_exclusive(v___x_204_);
if (v_isSharedCheck_211_ == 0)
{
lean_object* v_unused_212_; 
v_unused_212_ = lean_ctor_get(v___x_204_, 0);
lean_dec(v_unused_212_);
v___x_206_ = v___x_204_;
v_isShared_207_ = v_isSharedCheck_211_;
goto v_resetjp_205_;
}
else
{
lean_dec(v___x_204_);
v___x_206_ = lean_box(0);
v_isShared_207_ = v_isSharedCheck_211_;
goto v_resetjp_205_;
}
v_resetjp_205_:
{
lean_object* v___x_209_; 
if (v_isShared_207_ == 0)
{
lean_ctor_set(v___x_206_, 0, v_a_197_);
v___x_209_ = v___x_206_;
goto v_reusejp_208_;
}
else
{
lean_object* v_reuseFailAlloc_210_; 
v_reuseFailAlloc_210_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_210_, 0, v_a_197_);
v___x_209_ = v_reuseFailAlloc_210_;
goto v_reusejp_208_;
}
v_reusejp_208_:
{
return v___x_209_;
}
}
}
else
{
lean_object* v_a_213_; lean_object* v___x_215_; uint8_t v_isShared_216_; uint8_t v_isSharedCheck_220_; 
lean_dec(v_a_197_);
v_a_213_ = lean_ctor_get(v___x_204_, 0);
v_isSharedCheck_220_ = !lean_is_exclusive(v___x_204_);
if (v_isSharedCheck_220_ == 0)
{
v___x_215_ = v___x_204_;
v_isShared_216_ = v_isSharedCheck_220_;
goto v_resetjp_214_;
}
else
{
lean_inc(v_a_213_);
lean_dec(v___x_204_);
v___x_215_ = lean_box(0);
v_isShared_216_ = v_isSharedCheck_220_;
goto v_resetjp_214_;
}
v_resetjp_214_:
{
lean_object* v___x_218_; 
if (v_isShared_216_ == 0)
{
v___x_218_ = v___x_215_;
goto v_reusejp_217_;
}
else
{
lean_object* v_reuseFailAlloc_219_; 
v_reuseFailAlloc_219_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_219_, 0, v_a_213_);
v___x_218_ = v_reuseFailAlloc_219_;
goto v_reusejp_217_;
}
v_reusejp_217_:
{
return v___x_218_;
}
}
}
}
else
{
lean_dec(v_a_197_);
return v___x_202_;
}
}
else
{
lean_dec(v_a_199_);
lean_dec(v_a_197_);
return v___x_200_;
}
}
else
{
lean_dec(v_a_197_);
return v___x_198_;
}
}
else
{
return v___y_196_;
}
}
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Ffi_Rcl_add__hillis__steele_circuit___boxed(lean_object* v_si_224_, lean_object* v_a_225_){
_start:
{
lean_object* v_res_226_; 
v_res_226_ = lp_zhc__lean_Zhc_Ffi_Rcl_add__hillis__steele_circuit(v_si_224_);
lean_dec(v_si_224_);
return v_res_226_;
}
}
lean_object* initialize_Init(uint8_t builtin);
lean_object* initialize_Init(uint8_t builtin);
lean_object* initialize_zhc__lean_Zhc_Ffi_Rcl_Macro(uint8_t builtin);
lean_object* initialize_zhc__lean_Zhc_Iops_AddRippleCarry_Theorems(uint8_t builtin);
lean_object* initialize_zhc__lean_Zhc_Iops_AddHillisSteele_Theorems(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_zhc__lean_Zhc_Ffi_Rcl_Export(uint8_t builtin) {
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
res = initialize_zhc__lean_Zhc_Ffi_Rcl_Macro(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_zhc__lean_Zhc_Iops_AddRippleCarry_Theorems(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_zhc__lean_Zhc_Iops_AddHillisSteele_Theorems(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
#ifdef __cplusplus
}
#endif
