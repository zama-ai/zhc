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
lean_object* lp_zhc__lean_Zhc_Ffi_Lcr_SpecBlock_ofModel(lean_object*);
lean_object* zhc_lean_builder_new(lean_object*);
lean_object* lp_zhc__lean_Zhc_Ffi_Rcl_inputCt(lean_object*, lean_object*, lean_object*);
lean_object* lp_zhc__lean_Zhc_Iops_addRippleCarry___at___00Zhc_Iops_addRippleCarryCircuit_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* zhc_lean_builder_ciphertext_integer_output(lean_object*, lean_object*);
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
lean_object* v___x_82_; lean_object* v___x_83_; 
v___x_82_ = ((lean_object*)(lp_zhc__lean_Zhc_Ffi_Rcl_add__ripple__carry_run___closed__0));
v___x_83_ = lp_zhc__lean_Zhc_Ffi_Lcr_SpecBlock_ofModel(v___x_82_);
if (lean_obj_tag(v___x_83_) == 0)
{
lean_object* v_a_84_; lean_object* v___x_85_; 
v_a_84_ = lean_ctor_get(v___x_83_, 0);
lean_inc(v_a_84_);
lean_dec_ref_known(v___x_83_, 1);
v___x_85_ = zhc_lean_builder_new(v_a_84_);
lean_dec(v_a_84_);
if (lean_obj_tag(v___x_85_) == 0)
{
lean_object* v_a_86_; lean_object* v___x_87_; 
v_a_86_ = lean_ctor_get(v___x_85_, 0);
lean_inc(v_a_86_);
lean_dec_ref_known(v___x_85_, 1);
v___x_87_ = lp_zhc__lean_Zhc_Ffi_Rcl_inputCt(v___x_82_, v_a_86_, v_si_80_);
if (lean_obj_tag(v___x_87_) == 0)
{
lean_object* v_a_88_; lean_object* v___x_89_; 
v_a_88_ = lean_ctor_get(v___x_87_, 0);
lean_inc(v_a_88_);
lean_dec_ref_known(v___x_87_, 1);
v___x_89_ = lp_zhc__lean_Zhc_Ffi_Rcl_inputCt(v___x_82_, v_a_86_, v_si_80_);
if (lean_obj_tag(v___x_89_) == 0)
{
lean_object* v_a_90_; lean_object* v___x_91_; 
v_a_90_ = lean_ctor_get(v___x_89_, 0);
lean_inc(v_a_90_);
lean_dec_ref_known(v___x_89_, 1);
v___x_91_ = lp_zhc__lean_Zhc_Ffi_Rcl_add__ripple__carry_run(v_a_86_, v_a_88_, v_a_90_);
if (lean_obj_tag(v___x_91_) == 0)
{
lean_object* v_a_92_; lean_object* v___x_93_; 
v_a_92_ = lean_ctor_get(v___x_91_, 0);
lean_inc(v_a_92_);
lean_dec_ref_known(v___x_91_, 1);
v___x_93_ = zhc_lean_builder_ciphertext_integer_output(v_a_86_, v_a_92_);
lean_dec(v_a_92_);
if (lean_obj_tag(v___x_93_) == 0)
{
lean_object* v___x_95_; uint8_t v_isShared_96_; uint8_t v_isSharedCheck_100_; 
v_isSharedCheck_100_ = !lean_is_exclusive(v___x_93_);
if (v_isSharedCheck_100_ == 0)
{
lean_object* v_unused_101_; 
v_unused_101_ = lean_ctor_get(v___x_93_, 0);
lean_dec(v_unused_101_);
v___x_95_ = v___x_93_;
v_isShared_96_ = v_isSharedCheck_100_;
goto v_resetjp_94_;
}
else
{
lean_dec(v___x_93_);
v___x_95_ = lean_box(0);
v_isShared_96_ = v_isSharedCheck_100_;
goto v_resetjp_94_;
}
v_resetjp_94_:
{
lean_object* v___x_98_; 
if (v_isShared_96_ == 0)
{
lean_ctor_set(v___x_95_, 0, v_a_86_);
v___x_98_ = v___x_95_;
goto v_reusejp_97_;
}
else
{
lean_object* v_reuseFailAlloc_99_; 
v_reuseFailAlloc_99_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_99_, 0, v_a_86_);
v___x_98_ = v_reuseFailAlloc_99_;
goto v_reusejp_97_;
}
v_reusejp_97_:
{
return v___x_98_;
}
}
}
else
{
lean_object* v_a_102_; lean_object* v___x_104_; uint8_t v_isShared_105_; uint8_t v_isSharedCheck_109_; 
lean_dec(v_a_86_);
v_a_102_ = lean_ctor_get(v___x_93_, 0);
v_isSharedCheck_109_ = !lean_is_exclusive(v___x_93_);
if (v_isSharedCheck_109_ == 0)
{
v___x_104_ = v___x_93_;
v_isShared_105_ = v_isSharedCheck_109_;
goto v_resetjp_103_;
}
else
{
lean_inc(v_a_102_);
lean_dec(v___x_93_);
v___x_104_ = lean_box(0);
v_isShared_105_ = v_isSharedCheck_109_;
goto v_resetjp_103_;
}
v_resetjp_103_:
{
lean_object* v___x_107_; 
if (v_isShared_105_ == 0)
{
v___x_107_ = v___x_104_;
goto v_reusejp_106_;
}
else
{
lean_object* v_reuseFailAlloc_108_; 
v_reuseFailAlloc_108_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_108_, 0, v_a_102_);
v___x_107_ = v_reuseFailAlloc_108_;
goto v_reusejp_106_;
}
v_reusejp_106_:
{
return v___x_107_;
}
}
}
}
else
{
lean_dec(v_a_86_);
return v___x_91_;
}
}
else
{
lean_dec(v_a_88_);
lean_dec(v_a_86_);
return v___x_89_;
}
}
else
{
lean_dec(v_a_86_);
return v___x_87_;
}
}
else
{
return v___x_85_;
}
}
else
{
return v___x_83_;
}
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Ffi_Rcl_add__ripple__carry_circuit___boxed(lean_object* v_si_110_, lean_object* v_a_111_){
_start:
{
lean_object* v_res_112_; 
v_res_112_ = lp_zhc__lean_Zhc_Ffi_Rcl_add__ripple__carry_circuit(v_si_110_);
lean_dec(v_si_110_);
return v_res_112_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Ffi_Rcl_add__hillis__steele_run(lean_object* v_b_113_, lean_object* v_x_114_, lean_object* v_y_115_){
_start:
{
lean_object* v___x_117_; lean_object* v___x_118_; 
v___x_117_ = ((lean_object*)(lp_zhc__lean_Zhc_Ffi_Rcl_add__ripple__carry_run___closed__0));
v___x_118_ = lp_zhc__lean_Zhc_Ffi_Rcl_bindCt(v___x_117_, v_x_114_);
if (lean_obj_tag(v___x_118_) == 0)
{
lean_object* v_a_119_; lean_object* v___x_120_; 
v_a_119_ = lean_ctor_get(v___x_118_, 0);
lean_inc(v_a_119_);
lean_dec_ref_known(v___x_118_, 1);
v___x_120_ = lp_zhc__lean_Zhc_Ffi_Rcl_checkCt(v___x_117_, v_a_119_, v_x_114_);
if (lean_obj_tag(v___x_120_) == 0)
{
lean_object* v___x_121_; 
lean_dec_ref_known(v___x_120_, 1);
v___x_121_ = lp_zhc__lean_Zhc_Ffi_Rcl_checkCt(v___x_117_, v_a_119_, v_y_115_);
if (lean_obj_tag(v___x_121_) == 0)
{
lean_object* v___x_122_; 
lean_dec_ref_known(v___x_121_, 1);
v___x_122_ = lp_zhc__lean_Zhc_Ffi_Rcl_checkBuilder(v_b_113_, v___x_117_);
if (lean_obj_tag(v___x_122_) == 0)
{
lean_object* v___x_123_; lean_object* v___x_124_; lean_object* v___x_125_; 
lean_dec_ref_known(v___x_122_, 1);
v___x_123_ = lp_zhc__lean_Zhc_Ffi_Rcl_tracedCt(v___x_117_, v_a_119_, v_x_114_);
v___x_124_ = lp_zhc__lean_Zhc_Ffi_Rcl_tracedCt(v___x_117_, v_a_119_, v_y_115_);
v___x_125_ = lp_zhc__lean_Zhc_Iops_addHillisSteele___at___00Zhc_Iops_addHillisSteeleCircuit_spec__0(v_a_119_, v___x_123_, v___x_124_, v_b_113_);
if (lean_obj_tag(v___x_125_) == 0)
{
lean_object* v_a_126_; lean_object* v___x_128_; uint8_t v_isShared_129_; uint8_t v_isSharedCheck_134_; 
v_a_126_ = lean_ctor_get(v___x_125_, 0);
v_isSharedCheck_134_ = !lean_is_exclusive(v___x_125_);
if (v_isSharedCheck_134_ == 0)
{
v___x_128_ = v___x_125_;
v_isShared_129_ = v_isSharedCheck_134_;
goto v_resetjp_127_;
}
else
{
lean_inc(v_a_126_);
lean_dec(v___x_125_);
v___x_128_ = lean_box(0);
v_isShared_129_ = v_isSharedCheck_134_;
goto v_resetjp_127_;
}
v_resetjp_127_:
{
lean_object* v_handle_130_; lean_object* v___x_132_; 
v_handle_130_ = lean_ctor_get(v_a_126_, 0);
lean_inc(v_handle_130_);
lean_dec(v_a_126_);
if (v_isShared_129_ == 0)
{
lean_ctor_set(v___x_128_, 0, v_handle_130_);
v___x_132_ = v___x_128_;
goto v_reusejp_131_;
}
else
{
lean_object* v_reuseFailAlloc_133_; 
v_reuseFailAlloc_133_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_133_, 0, v_handle_130_);
v___x_132_ = v_reuseFailAlloc_133_;
goto v_reusejp_131_;
}
v_reusejp_131_:
{
return v___x_132_;
}
}
}
else
{
lean_object* v_a_135_; lean_object* v___x_137_; uint8_t v_isShared_138_; uint8_t v_isSharedCheck_142_; 
v_a_135_ = lean_ctor_get(v___x_125_, 0);
v_isSharedCheck_142_ = !lean_is_exclusive(v___x_125_);
if (v_isSharedCheck_142_ == 0)
{
v___x_137_ = v___x_125_;
v_isShared_138_ = v_isSharedCheck_142_;
goto v_resetjp_136_;
}
else
{
lean_inc(v_a_135_);
lean_dec(v___x_125_);
v___x_137_ = lean_box(0);
v_isShared_138_ = v_isSharedCheck_142_;
goto v_resetjp_136_;
}
v_resetjp_136_:
{
lean_object* v___x_140_; 
if (v_isShared_138_ == 0)
{
v___x_140_ = v___x_137_;
goto v_reusejp_139_;
}
else
{
lean_object* v_reuseFailAlloc_141_; 
v_reuseFailAlloc_141_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_141_, 0, v_a_135_);
v___x_140_ = v_reuseFailAlloc_141_;
goto v_reusejp_139_;
}
v_reusejp_139_:
{
return v___x_140_;
}
}
}
}
else
{
lean_object* v_a_143_; lean_object* v___x_145_; uint8_t v_isShared_146_; uint8_t v_isSharedCheck_150_; 
lean_dec(v_a_119_);
lean_dec(v_y_115_);
lean_dec(v_x_114_);
v_a_143_ = lean_ctor_get(v___x_122_, 0);
v_isSharedCheck_150_ = !lean_is_exclusive(v___x_122_);
if (v_isSharedCheck_150_ == 0)
{
v___x_145_ = v___x_122_;
v_isShared_146_ = v_isSharedCheck_150_;
goto v_resetjp_144_;
}
else
{
lean_inc(v_a_143_);
lean_dec(v___x_122_);
v___x_145_ = lean_box(0);
v_isShared_146_ = v_isSharedCheck_150_;
goto v_resetjp_144_;
}
v_resetjp_144_:
{
lean_object* v___x_148_; 
if (v_isShared_146_ == 0)
{
v___x_148_ = v___x_145_;
goto v_reusejp_147_;
}
else
{
lean_object* v_reuseFailAlloc_149_; 
v_reuseFailAlloc_149_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_149_, 0, v_a_143_);
v___x_148_ = v_reuseFailAlloc_149_;
goto v_reusejp_147_;
}
v_reusejp_147_:
{
return v___x_148_;
}
}
}
}
else
{
lean_object* v_a_151_; lean_object* v___x_153_; uint8_t v_isShared_154_; uint8_t v_isSharedCheck_158_; 
lean_dec(v_a_119_);
lean_dec(v_y_115_);
lean_dec(v_x_114_);
v_a_151_ = lean_ctor_get(v___x_121_, 0);
v_isSharedCheck_158_ = !lean_is_exclusive(v___x_121_);
if (v_isSharedCheck_158_ == 0)
{
v___x_153_ = v___x_121_;
v_isShared_154_ = v_isSharedCheck_158_;
goto v_resetjp_152_;
}
else
{
lean_inc(v_a_151_);
lean_dec(v___x_121_);
v___x_153_ = lean_box(0);
v_isShared_154_ = v_isSharedCheck_158_;
goto v_resetjp_152_;
}
v_resetjp_152_:
{
lean_object* v___x_156_; 
if (v_isShared_154_ == 0)
{
v___x_156_ = v___x_153_;
goto v_reusejp_155_;
}
else
{
lean_object* v_reuseFailAlloc_157_; 
v_reuseFailAlloc_157_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_157_, 0, v_a_151_);
v___x_156_ = v_reuseFailAlloc_157_;
goto v_reusejp_155_;
}
v_reusejp_155_:
{
return v___x_156_;
}
}
}
}
else
{
lean_object* v_a_159_; lean_object* v___x_161_; uint8_t v_isShared_162_; uint8_t v_isSharedCheck_166_; 
lean_dec(v_a_119_);
lean_dec(v_y_115_);
lean_dec(v_x_114_);
v_a_159_ = lean_ctor_get(v___x_120_, 0);
v_isSharedCheck_166_ = !lean_is_exclusive(v___x_120_);
if (v_isSharedCheck_166_ == 0)
{
v___x_161_ = v___x_120_;
v_isShared_162_ = v_isSharedCheck_166_;
goto v_resetjp_160_;
}
else
{
lean_inc(v_a_159_);
lean_dec(v___x_120_);
v___x_161_ = lean_box(0);
v_isShared_162_ = v_isSharedCheck_166_;
goto v_resetjp_160_;
}
v_resetjp_160_:
{
lean_object* v___x_164_; 
if (v_isShared_162_ == 0)
{
v___x_164_ = v___x_161_;
goto v_reusejp_163_;
}
else
{
lean_object* v_reuseFailAlloc_165_; 
v_reuseFailAlloc_165_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_165_, 0, v_a_159_);
v___x_164_ = v_reuseFailAlloc_165_;
goto v_reusejp_163_;
}
v_reusejp_163_:
{
return v___x_164_;
}
}
}
}
else
{
lean_object* v_a_167_; lean_object* v___x_169_; uint8_t v_isShared_170_; uint8_t v_isSharedCheck_174_; 
lean_dec(v_y_115_);
lean_dec(v_x_114_);
v_a_167_ = lean_ctor_get(v___x_118_, 0);
v_isSharedCheck_174_ = !lean_is_exclusive(v___x_118_);
if (v_isSharedCheck_174_ == 0)
{
v___x_169_ = v___x_118_;
v_isShared_170_ = v_isSharedCheck_174_;
goto v_resetjp_168_;
}
else
{
lean_inc(v_a_167_);
lean_dec(v___x_118_);
v___x_169_ = lean_box(0);
v_isShared_170_ = v_isSharedCheck_174_;
goto v_resetjp_168_;
}
v_resetjp_168_:
{
lean_object* v___x_172_; 
if (v_isShared_170_ == 0)
{
v___x_172_ = v___x_169_;
goto v_reusejp_171_;
}
else
{
lean_object* v_reuseFailAlloc_173_; 
v_reuseFailAlloc_173_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_173_, 0, v_a_167_);
v___x_172_ = v_reuseFailAlloc_173_;
goto v_reusejp_171_;
}
v_reusejp_171_:
{
return v___x_172_;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Ffi_Rcl_add__hillis__steele_run___boxed(lean_object* v_b_175_, lean_object* v_x_176_, lean_object* v_y_177_, lean_object* v_a_178_){
_start:
{
lean_object* v_res_179_; 
v_res_179_ = lp_zhc__lean_Zhc_Ffi_Rcl_add__hillis__steele_run(v_b_175_, v_x_176_, v_y_177_);
lean_dec(v_b_175_);
return v_res_179_;
}
}
LEAN_EXPORT lean_object* zhc_lean_export_add_hillis_steele(lean_object* v_b_180_, lean_object* v_x_181_, lean_object* v_y_182_){
_start:
{
lean_object* v___x_184_; 
v___x_184_ = lp_zhc__lean_Zhc_Ffi_Rcl_add__hillis__steele_run(v_b_180_, v_x_181_, v_y_182_);
lean_dec(v_b_180_);
return v___x_184_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Ffi_Rcl_add__hillis__steele_export___boxed(lean_object* v_b_185_, lean_object* v_x_186_, lean_object* v_y_187_, lean_object* v_a_188_){
_start:
{
lean_object* v_res_189_; 
v_res_189_ = zhc_lean_export_add_hillis_steele(v_b_185_, v_x_186_, v_y_187_);
return v_res_189_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Ffi_Rcl_add__hillis__steele_circuit(lean_object* v_si_190_){
_start:
{
lean_object* v___x_192_; lean_object* v___x_193_; 
v___x_192_ = ((lean_object*)(lp_zhc__lean_Zhc_Ffi_Rcl_add__ripple__carry_run___closed__0));
v___x_193_ = lp_zhc__lean_Zhc_Ffi_Lcr_SpecBlock_ofModel(v___x_192_);
if (lean_obj_tag(v___x_193_) == 0)
{
lean_object* v_a_194_; lean_object* v___x_195_; 
v_a_194_ = lean_ctor_get(v___x_193_, 0);
lean_inc(v_a_194_);
lean_dec_ref_known(v___x_193_, 1);
v___x_195_ = zhc_lean_builder_new(v_a_194_);
lean_dec(v_a_194_);
if (lean_obj_tag(v___x_195_) == 0)
{
lean_object* v_a_196_; lean_object* v___x_197_; 
v_a_196_ = lean_ctor_get(v___x_195_, 0);
lean_inc(v_a_196_);
lean_dec_ref_known(v___x_195_, 1);
v___x_197_ = lp_zhc__lean_Zhc_Ffi_Rcl_inputCt(v___x_192_, v_a_196_, v_si_190_);
if (lean_obj_tag(v___x_197_) == 0)
{
lean_object* v_a_198_; lean_object* v___x_199_; 
v_a_198_ = lean_ctor_get(v___x_197_, 0);
lean_inc(v_a_198_);
lean_dec_ref_known(v___x_197_, 1);
v___x_199_ = lp_zhc__lean_Zhc_Ffi_Rcl_inputCt(v___x_192_, v_a_196_, v_si_190_);
if (lean_obj_tag(v___x_199_) == 0)
{
lean_object* v_a_200_; lean_object* v___x_201_; 
v_a_200_ = lean_ctor_get(v___x_199_, 0);
lean_inc(v_a_200_);
lean_dec_ref_known(v___x_199_, 1);
v___x_201_ = lp_zhc__lean_Zhc_Ffi_Rcl_add__hillis__steele_run(v_a_196_, v_a_198_, v_a_200_);
if (lean_obj_tag(v___x_201_) == 0)
{
lean_object* v_a_202_; lean_object* v___x_203_; 
v_a_202_ = lean_ctor_get(v___x_201_, 0);
lean_inc(v_a_202_);
lean_dec_ref_known(v___x_201_, 1);
v___x_203_ = zhc_lean_builder_ciphertext_integer_output(v_a_196_, v_a_202_);
lean_dec(v_a_202_);
if (lean_obj_tag(v___x_203_) == 0)
{
lean_object* v___x_205_; uint8_t v_isShared_206_; uint8_t v_isSharedCheck_210_; 
v_isSharedCheck_210_ = !lean_is_exclusive(v___x_203_);
if (v_isSharedCheck_210_ == 0)
{
lean_object* v_unused_211_; 
v_unused_211_ = lean_ctor_get(v___x_203_, 0);
lean_dec(v_unused_211_);
v___x_205_ = v___x_203_;
v_isShared_206_ = v_isSharedCheck_210_;
goto v_resetjp_204_;
}
else
{
lean_dec(v___x_203_);
v___x_205_ = lean_box(0);
v_isShared_206_ = v_isSharedCheck_210_;
goto v_resetjp_204_;
}
v_resetjp_204_:
{
lean_object* v___x_208_; 
if (v_isShared_206_ == 0)
{
lean_ctor_set(v___x_205_, 0, v_a_196_);
v___x_208_ = v___x_205_;
goto v_reusejp_207_;
}
else
{
lean_object* v_reuseFailAlloc_209_; 
v_reuseFailAlloc_209_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_209_, 0, v_a_196_);
v___x_208_ = v_reuseFailAlloc_209_;
goto v_reusejp_207_;
}
v_reusejp_207_:
{
return v___x_208_;
}
}
}
else
{
lean_object* v_a_212_; lean_object* v___x_214_; uint8_t v_isShared_215_; uint8_t v_isSharedCheck_219_; 
lean_dec(v_a_196_);
v_a_212_ = lean_ctor_get(v___x_203_, 0);
v_isSharedCheck_219_ = !lean_is_exclusive(v___x_203_);
if (v_isSharedCheck_219_ == 0)
{
v___x_214_ = v___x_203_;
v_isShared_215_ = v_isSharedCheck_219_;
goto v_resetjp_213_;
}
else
{
lean_inc(v_a_212_);
lean_dec(v___x_203_);
v___x_214_ = lean_box(0);
v_isShared_215_ = v_isSharedCheck_219_;
goto v_resetjp_213_;
}
v_resetjp_213_:
{
lean_object* v___x_217_; 
if (v_isShared_215_ == 0)
{
v___x_217_ = v___x_214_;
goto v_reusejp_216_;
}
else
{
lean_object* v_reuseFailAlloc_218_; 
v_reuseFailAlloc_218_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_218_, 0, v_a_212_);
v___x_217_ = v_reuseFailAlloc_218_;
goto v_reusejp_216_;
}
v_reusejp_216_:
{
return v___x_217_;
}
}
}
}
else
{
lean_dec(v_a_196_);
return v___x_201_;
}
}
else
{
lean_dec(v_a_198_);
lean_dec(v_a_196_);
return v___x_199_;
}
}
else
{
lean_dec(v_a_196_);
return v___x_197_;
}
}
else
{
return v___x_195_;
}
}
else
{
return v___x_193_;
}
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Ffi_Rcl_add__hillis__steele_circuit___boxed(lean_object* v_si_220_, lean_object* v_a_221_){
_start:
{
lean_object* v_res_222_; 
v_res_222_ = lp_zhc__lean_Zhc_Ffi_Rcl_add__hillis__steele_circuit(v_si_220_);
lean_dec(v_si_220_);
return v_res_222_;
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
