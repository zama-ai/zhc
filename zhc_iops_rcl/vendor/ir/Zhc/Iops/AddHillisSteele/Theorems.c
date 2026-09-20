// Lean compiler output
// Module: Zhc.Iops.AddHillisSteele.Theorems
// Imports: public import Init public meta import Init public import Zhc.BlockAlgebra.Model.Theorems public import Zhc.BlockAlgebra.Tracer.Theorems public import Zhc.Iops.AddRippleCarry.Theorems public import Zhc.Iops.AddHillisSteele.Impl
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
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr4(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* l_Lean_Name_mkStr5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* l_String_toRawSubstring_x27(lean_object*);
lean_object* lean_nat_pow(lean_object*, lean_object*);
lean_object* lean_nat_div(lean_object*, lean_object*);
lean_object* lean_nat_mod(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
uint8_t l_Lean_Syntax_isOfKind(lean_object*, lean_object*);
lean_object* l_Lean_SourceInfo_fromRef(lean_object*, uint8_t);
lean_object* l_Lean_Name_mkStr2(lean_object*, lean_object*);
lean_object* l_Lean_addMacroScope(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Syntax_node1(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Syntax_node2(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Syntax_node5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Array_mkArray0___redArg();
lean_object* l_Lean_Syntax_node4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Syntax_node3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_digit(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_digit___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_carryIn(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_carryIn___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_windowStatus(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_windowStatus___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_blockStatus(lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_blockStatus___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_solve(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_solve___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_weightedStatus(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_weightedStatus___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_sel4___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_sel4___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_sel4(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_sel4___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean___private_Zhc_Iops_AddHillisSteele_Theorems_0__Zhc_Iops_HillisSteele_chunk4_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean___private_Zhc_Iops_AddHillisSteele_Theorems_0__Zhc_Iops_HillisSteele_chunk4_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean___private_Zhc_Iops_AddHillisSteele_Theorems_0__Zhc_Iops_HillisSteele_sel4_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean___private_Zhc_Iops_AddHillisSteele_Theorems_0__Zhc_Iops_HillisSteele_sel4_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean___private_Zhc_Iops_AddHillisSteele_Theorems_0__Zhc_Iops_HillisSteele_finalResolution__run_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean___private_Zhc_Iops_AddHillisSteele_Theorems_0__Zhc_Iops_HillisSteele_finalResolution__run_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object lp_zhc__lean_Zhc_Iops_HillisSteele_tacticProjects__step___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "Zhc"};
static const lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_tacticProjects__step___closed__0 = (const lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele_tacticProjects__step___closed__0_value;
static const lean_string_object lp_zhc__lean_Zhc_Iops_HillisSteele_tacticProjects__step___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Iops"};
static const lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_tacticProjects__step___closed__1 = (const lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele_tacticProjects__step___closed__1_value;
static const lean_string_object lp_zhc__lean_Zhc_Iops_HillisSteele_tacticProjects__step___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "HillisSteele"};
static const lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_tacticProjects__step___closed__2 = (const lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele_tacticProjects__step___closed__2_value;
static const lean_string_object lp_zhc__lean_Zhc_Iops_HillisSteele_tacticProjects__step___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "tacticProjects_step"};
static const lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_tacticProjects__step___closed__3 = (const lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele_tacticProjects__step___closed__3_value;
static const lean_ctor_object lp_zhc__lean_Zhc_Iops_HillisSteele_tacticProjects__step___closed__4_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele_tacticProjects__step___closed__0_value),LEAN_SCALAR_PTR_LITERAL(204, 210, 61, 107, 112, 216, 72, 96)}};
static const lean_ctor_object lp_zhc__lean_Zhc_Iops_HillisSteele_tacticProjects__step___closed__4_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele_tacticProjects__step___closed__4_value_aux_0),((lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele_tacticProjects__step___closed__1_value),LEAN_SCALAR_PTR_LITERAL(244, 252, 233, 116, 44, 222, 42, 52)}};
static const lean_ctor_object lp_zhc__lean_Zhc_Iops_HillisSteele_tacticProjects__step___closed__4_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele_tacticProjects__step___closed__4_value_aux_1),((lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele_tacticProjects__step___closed__2_value),LEAN_SCALAR_PTR_LITERAL(87, 206, 43, 155, 83, 74, 150, 212)}};
static const lean_ctor_object lp_zhc__lean_Zhc_Iops_HillisSteele_tacticProjects__step___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele_tacticProjects__step___closed__4_value_aux_2),((lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele_tacticProjects__step___closed__3_value),LEAN_SCALAR_PTR_LITERAL(36, 84, 43, 11, 209, 209, 89, 56)}};
static const lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_tacticProjects__step___closed__4 = (const lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele_tacticProjects__step___closed__4_value;
static const lean_string_object lp_zhc__lean_Zhc_Iops_HillisSteele_tacticProjects__step___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "projects_step"};
static const lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_tacticProjects__step___closed__5 = (const lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele_tacticProjects__step___closed__5_value;
static const lean_ctor_object lp_zhc__lean_Zhc_Iops_HillisSteele_tacticProjects__step___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 8, .m_other = 1, .m_tag = 6}, .m_objs = {((lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele_tacticProjects__step___closed__5_value),LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_tacticProjects__step___closed__6 = (const lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele_tacticProjects__step___closed__6_value;
static const lean_ctor_object lp_zhc__lean_Zhc_Iops_HillisSteele_tacticProjects__step___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 3}, .m_objs = {((lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele_tacticProjects__step___closed__4_value),((lean_object*)(((size_t)(1024) << 1) | 1)),((lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele_tacticProjects__step___closed__6_value)}};
static const lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_tacticProjects__step___closed__7 = (const lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele_tacticProjects__step___closed__7_value;
LEAN_EXPORT const lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_tacticProjects__step = (const lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele_tacticProjects__step___closed__7_value;
static const lean_string_object lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__0 = (const lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__0_value;
static const lean_string_object lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Parser"};
static const lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__1 = (const lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__1_value;
static const lean_string_object lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Tactic"};
static const lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__2 = (const lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__2_value;
static const lean_string_object lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "first"};
static const lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__3 = (const lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__3_value;
static const lean_ctor_object lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__4_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__4_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__4_value_aux_0),((lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__4_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__4_value_aux_1),((lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__4_value_aux_2),((lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__3_value),LEAN_SCALAR_PTR_LITERAL(59, 232, 35, 17, 172, 62, 48, 174)}};
static const lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__4 = (const lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__4_value;
static const lean_string_object lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "null"};
static const lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__5 = (const lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__5_value;
static const lean_ctor_object lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__5_value),LEAN_SCALAR_PTR_LITERAL(24, 58, 49, 223, 146, 207, 197, 136)}};
static const lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__6 = (const lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__6_value;
static const lean_string_object lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "group"};
static const lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__7 = (const lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__7_value;
static const lean_ctor_object lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__7_value),LEAN_SCALAR_PTR_LITERAL(206, 113, 20, 57, 188, 177, 187, 30)}};
static const lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__8 = (const lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__8_value;
static const lean_string_object lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "|"};
static const lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__9 = (const lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__9_value;
static const lean_string_object lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "tacticSeq"};
static const lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__10 = (const lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__10_value;
static const lean_ctor_object lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__11_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__11_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__11_value_aux_0),((lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__11_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__11_value_aux_1),((lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__11_value_aux_2),((lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__10_value),LEAN_SCALAR_PTR_LITERAL(212, 140, 85, 215, 241, 69, 7, 118)}};
static const lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__11 = (const lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__11_value;
static const lean_string_object lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "tacticSeq1Indented"};
static const lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__12 = (const lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__12_value;
static const lean_ctor_object lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__13_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__13_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__13_value_aux_0),((lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__13_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__13_value_aux_1),((lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__13_value_aux_2),((lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__12_value),LEAN_SCALAR_PTR_LITERAL(223, 90, 160, 238, 133, 180, 23, 239)}};
static const lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__13 = (const lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__13_value;
static const lean_string_object lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "exact"};
static const lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__14 = (const lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__14_value;
static const lean_ctor_object lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__15_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__15_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__15_value_aux_0),((lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__15_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__15_value_aux_1),((lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__15_value_aux_2),((lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__14_value),LEAN_SCALAR_PTR_LITERAL(108, 106, 111, 83, 219, 207, 32, 208)}};
static const lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__15 = (const lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__15_value;
static const lean_string_object lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Term"};
static const lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__16 = (const lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__16_value;
static const lean_string_object lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "app"};
static const lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__17 = (const lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__17_value;
static const lean_ctor_object lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__18_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__18_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__18_value_aux_0),((lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__18_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__18_value_aux_1),((lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__16_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__18_value_aux_2),((lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__17_value),LEAN_SCALAR_PTR_LITERAL(69, 118, 10, 41, 220, 156, 243, 179)}};
static const lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__18 = (const lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__18_value;
static const lean_string_object lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "Projects.pure"};
static const lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__19 = (const lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__19_value;
static lean_once_cell_t lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__20_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__20;
static const lean_string_object lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__21_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "Projects"};
static const lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__21 = (const lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__21_value;
static const lean_string_object lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__22_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "pure"};
static const lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__22 = (const lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__22_value;
static const lean_ctor_object lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__23_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__21_value),LEAN_SCALAR_PTR_LITERAL(96, 117, 157, 119, 138, 122, 129, 92)}};
static const lean_ctor_object lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__23_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__23_value_aux_0),((lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__22_value),LEAN_SCALAR_PTR_LITERAL(105, 200, 82, 235, 92, 136, 60, 50)}};
static const lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__23 = (const lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__23_value;
static const lean_string_object lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__24_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "BlockAlgebra"};
static const lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__24 = (const lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__24_value;
static const lean_string_object lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__25_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Tracer"};
static const lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__25 = (const lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__25_value;
static const lean_ctor_object lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__26_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele_tacticProjects__step___closed__0_value),LEAN_SCALAR_PTR_LITERAL(204, 210, 61, 107, 112, 216, 72, 96)}};
static const lean_ctor_object lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__26_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__26_value_aux_0),((lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__24_value),LEAN_SCALAR_PTR_LITERAL(191, 108, 44, 3, 254, 30, 252, 26)}};
static const lean_ctor_object lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__26_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__26_value_aux_1),((lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__25_value),LEAN_SCALAR_PTR_LITERAL(29, 36, 229, 118, 140, 245, 224, 135)}};
static const lean_ctor_object lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__26_value_aux_3 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__26_value_aux_2),((lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__21_value),LEAN_SCALAR_PTR_LITERAL(190, 103, 215, 136, 201, 42, 240, 117)}};
static const lean_ctor_object lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__26_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__26_value_aux_3),((lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__22_value),LEAN_SCALAR_PTR_LITERAL(247, 251, 179, 251, 6, 120, 98, 128)}};
static const lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__26 = (const lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__26_value;
static const lean_ctor_object lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__27_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__26_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__27 = (const lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__27_value;
static const lean_ctor_object lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__28_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__27_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__28 = (const lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__28_value;
static const lean_string_object lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__29_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "hole"};
static const lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__29 = (const lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__29_value;
static const lean_ctor_object lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__30_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__30_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__30_value_aux_0),((lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__30_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__30_value_aux_1),((lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__16_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__30_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__30_value_aux_2),((lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__29_value),LEAN_SCALAR_PTR_LITERAL(135, 134, 219, 115, 97, 130, 74, 55)}};
static const lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__30 = (const lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__30_value;
static const lean_string_object lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__31_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "_"};
static const lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__31 = (const lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__31_value;
static const lean_string_object lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__32_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "tacticProjects_op"};
static const lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__32 = (const lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__32_value;
static const lean_ctor_object lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__33_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele_tacticProjects__step___closed__0_value),LEAN_SCALAR_PTR_LITERAL(204, 210, 61, 107, 112, 216, 72, 96)}};
static const lean_ctor_object lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__33_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__33_value_aux_0),((lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__24_value),LEAN_SCALAR_PTR_LITERAL(191, 108, 44, 3, 254, 30, 252, 26)}};
static const lean_ctor_object lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__33_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__33_value_aux_1),((lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__25_value),LEAN_SCALAR_PTR_LITERAL(29, 36, 229, 118, 140, 245, 224, 135)}};
static const lean_ctor_object lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__33_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__33_value_aux_2),((lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__32_value),LEAN_SCALAR_PTR_LITERAL(103, 65, 204, 67, 207, 238, 44, 240)}};
static const lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__33 = (const lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__33_value;
static const lean_string_object lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__34_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "projects_op"};
static const lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__34 = (const lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__34_value;
static const lean_string_object lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__35_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "paren"};
static const lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__35 = (const lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__35_value;
static const lean_ctor_object lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__36_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__36_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__36_value_aux_0),((lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__36_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__36_value_aux_1),((lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__36_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__36_value_aux_2),((lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__35_value),LEAN_SCALAR_PTR_LITERAL(117, 253, 122, 28, 77, 248, 149, 120)}};
static const lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__36 = (const lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__36_value;
static const lean_string_object lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__37_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "("};
static const lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__37 = (const lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__37_value;
static const lean_string_object lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__38_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "refine"};
static const lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__38 = (const lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__38_value;
static const lean_ctor_object lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__39_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__39_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__39_value_aux_0),((lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__39_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__39_value_aux_1),((lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__39_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__39_value_aux_2),((lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__38_value),LEAN_SCALAR_PTR_LITERAL(49, 130, 130, 160, 131, 48, 178, 245)}};
static const lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__39 = (const lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__39_value;
static const lean_string_object lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__40_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "Projects.bind"};
static const lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__40 = (const lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__40_value;
static lean_once_cell_t lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__41_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__41;
static const lean_string_object lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__42_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "bind"};
static const lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__42 = (const lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__42_value;
static const lean_ctor_object lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__43_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__21_value),LEAN_SCALAR_PTR_LITERAL(96, 117, 157, 119, 138, 122, 129, 92)}};
static const lean_ctor_object lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__43_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__43_value_aux_0),((lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__42_value),LEAN_SCALAR_PTR_LITERAL(165, 208, 13, 2, 51, 204, 85, 196)}};
static const lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__43 = (const lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__43_value;
static const lean_ctor_object lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__44_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele_tacticProjects__step___closed__0_value),LEAN_SCALAR_PTR_LITERAL(204, 210, 61, 107, 112, 216, 72, 96)}};
static const lean_ctor_object lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__44_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__44_value_aux_0),((lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__24_value),LEAN_SCALAR_PTR_LITERAL(191, 108, 44, 3, 254, 30, 252, 26)}};
static const lean_ctor_object lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__44_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__44_value_aux_1),((lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__25_value),LEAN_SCALAR_PTR_LITERAL(29, 36, 229, 118, 140, 245, 224, 135)}};
static const lean_ctor_object lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__44_value_aux_3 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__44_value_aux_2),((lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__21_value),LEAN_SCALAR_PTR_LITERAL(190, 103, 215, 136, 201, 42, 240, 117)}};
static const lean_ctor_object lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__44_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__44_value_aux_3),((lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__42_value),LEAN_SCALAR_PTR_LITERAL(187, 243, 174, 169, 236, 115, 91, 59)}};
static const lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__44 = (const lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__44_value;
static const lean_ctor_object lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__45_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__44_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__45 = (const lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__45_value;
static const lean_ctor_object lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__46_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__45_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__46 = (const lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__46_value;
static const lean_string_object lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__47_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "namedArgument"};
static const lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__47 = (const lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__47_value;
static const lean_ctor_object lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__48_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__48_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__48_value_aux_0),((lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__48_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__48_value_aux_1),((lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__16_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__48_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__48_value_aux_2),((lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__47_value),LEAN_SCALAR_PTR_LITERAL(226, 89, 129, 113, 173, 121, 169, 188)}};
static const lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__48 = (const lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__48_value;
static const lean_string_object lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__49_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "f"};
static const lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__49 = (const lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__49_value;
static lean_once_cell_t lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__50_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__50;
static const lean_ctor_object lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__51_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__49_value),LEAN_SCALAR_PTR_LITERAL(29, 68, 183, 24, 128, 148, 178, 23)}};
static const lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__51 = (const lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__51_value;
static const lean_string_object lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__52_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = ":="};
static const lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__52 = (const lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__52_value;
static const lean_string_object lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__53_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "model"};
static const lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__53 = (const lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__53_value;
static lean_once_cell_t lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__54_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__54;
static const lean_ctor_object lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__55_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__53_value),LEAN_SCALAR_PTR_LITERAL(75, 116, 149, 162, 246, 98, 210, 113)}};
static const lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__55 = (const lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__55_value;
static const lean_string_object lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__56_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "HasModel"};
static const lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__56 = (const lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__56_value;
static const lean_ctor_object lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__57_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele_tacticProjects__step___closed__0_value),LEAN_SCALAR_PTR_LITERAL(204, 210, 61, 107, 112, 216, 72, 96)}};
static const lean_ctor_object lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__57_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__57_value_aux_0),((lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__24_value),LEAN_SCALAR_PTR_LITERAL(191, 108, 44, 3, 254, 30, 252, 26)}};
static const lean_ctor_object lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__57_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__57_value_aux_1),((lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__25_value),LEAN_SCALAR_PTR_LITERAL(29, 36, 229, 118, 140, 245, 224, 135)}};
static const lean_ctor_object lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__57_value_aux_3 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__57_value_aux_2),((lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__56_value),LEAN_SCALAR_PTR_LITERAL(11, 116, 121, 229, 4, 188, 35, 115)}};
static const lean_ctor_object lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__57_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__57_value_aux_3),((lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__53_value),LEAN_SCALAR_PTR_LITERAL(27, 158, 244, 167, 159, 121, 64, 93)}};
static const lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__57 = (const lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__57_value;
static const lean_ctor_object lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__58_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__57_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__58 = (const lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__58_value;
static const lean_ctor_object lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__59_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__58_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__59 = (const lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__59_value;
static const lean_string_object lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__60_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ")"};
static const lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__60 = (const lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__60_value;
static const lean_string_object lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__61_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "syntheticHole"};
static const lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__61 = (const lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__61_value;
static const lean_ctor_object lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__62_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__62_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__62_value_aux_0),((lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__62_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__62_value_aux_1),((lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__16_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__62_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__62_value_aux_2),((lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__61_value),LEAN_SCALAR_PTR_LITERAL(218, 189, 67, 60, 211, 196, 112, 165)}};
static const lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__62 = (const lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__62_value;
static const lean_string_object lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__63_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "\?"};
static const lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__63 = (const lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__63_value;
static const lean_string_object lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__64_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "fun"};
static const lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__64 = (const lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__64_value;
static const lean_ctor_object lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__65_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__65_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__65_value_aux_0),((lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__65_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__65_value_aux_1),((lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__16_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__65_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__65_value_aux_2),((lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__64_value),LEAN_SCALAR_PTR_LITERAL(249, 155, 133, 242, 71, 132, 191, 97)}};
static const lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__65 = (const lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__65_value;
static const lean_string_object lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__66_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "basicFun"};
static const lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__66 = (const lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__66_value;
static const lean_ctor_object lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__67_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__67_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__67_value_aux_0),((lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__67_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__67_value_aux_1),((lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__16_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__67_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__67_value_aux_2),((lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__66_value),LEAN_SCALAR_PTR_LITERAL(209, 134, 40, 160, 122, 195, 31, 223)}};
static const lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__67 = (const lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__67_value;
static lean_once_cell_t lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__68_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__68;
static const lean_string_object lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__69_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "=>"};
static const lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__69 = (const lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__69_value;
static const lean_string_object lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__70_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "focus"};
static const lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__70 = (const lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__70_value;
static const lean_ctor_object lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__71_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__71_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__71_value_aux_0),((lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__71_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__71_value_aux_1),((lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__71_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__71_value_aux_2),((lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__70_value),LEAN_SCALAR_PTR_LITERAL(198, 223, 207, 6, 131, 57, 182, 221)}};
static const lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__71 = (const lean_object*)&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__71_value;
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean___private_Zhc_Iops_AddHillisSteele_Theorems_0__Zhc_Iops_HillisSteele_finalResolution_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean___private_Zhc_Iops_AddHillisSteele_Theorems_0__Zhc_Iops_HillisSteele_finalResolution_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean___private_Zhc_Iops_AddHillisSteele_Theorems_0__Zhc_Iops_HillisSteele_finalResolution_match__1_splitter___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_digit(lean_object* v_v_1_, lean_object* v_i_2_){
_start:
{
lean_object* v___x_3_; lean_object* v___x_4_; lean_object* v___x_5_; lean_object* v___x_6_; 
v___x_3_ = lean_unsigned_to_nat(4u);
v___x_4_ = lean_nat_pow(v___x_3_, v_i_2_);
v___x_5_ = lean_nat_div(v_v_1_, v___x_4_);
lean_dec(v___x_4_);
v___x_6_ = lean_nat_mod(v___x_5_, v___x_3_);
lean_dec(v___x_5_);
return v___x_6_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_digit___boxed(lean_object* v_v_7_, lean_object* v_i_8_){
_start:
{
lean_object* v_res_9_; 
v_res_9_ = lp_zhc__lean_Zhc_Iops_HillisSteele_digit(v_v_7_, v_i_8_);
lean_dec(v_i_8_);
lean_dec(v_v_7_);
return v_res_9_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_carryIn(lean_object* v_x_10_, lean_object* v_y_11_, lean_object* v_i_12_){
_start:
{
lean_object* v___x_13_; lean_object* v___x_14_; lean_object* v___x_15_; lean_object* v___x_16_; lean_object* v___x_17_; lean_object* v___x_18_; 
v___x_13_ = lean_unsigned_to_nat(4u);
v___x_14_ = lean_nat_pow(v___x_13_, v_i_12_);
v___x_15_ = lean_nat_mod(v_x_10_, v___x_14_);
v___x_16_ = lean_nat_mod(v_y_11_, v___x_14_);
v___x_17_ = lean_nat_add(v___x_15_, v___x_16_);
lean_dec(v___x_16_);
lean_dec(v___x_15_);
v___x_18_ = lean_nat_div(v___x_17_, v___x_14_);
lean_dec(v___x_14_);
lean_dec(v___x_17_);
return v___x_18_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_carryIn___boxed(lean_object* v_x_19_, lean_object* v_y_20_, lean_object* v_i_21_){
_start:
{
lean_object* v_res_22_; 
v_res_22_ = lp_zhc__lean_Zhc_Iops_HillisSteele_carryIn(v_x_19_, v_y_20_, v_i_21_);
lean_dec(v_i_21_);
lean_dec(v_y_20_);
lean_dec(v_x_19_);
return v_res_22_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_windowStatus(lean_object* v_x_23_, lean_object* v_y_24_, lean_object* v_lo_25_, lean_object* v_len_26_){
_start:
{
lean_object* v___x_27_; lean_object* v___x_28_; lean_object* v___x_29_; lean_object* v___x_30_; lean_object* v_a_31_; lean_object* v___x_32_; lean_object* v_b_33_; lean_object* v___x_34_; uint8_t v___x_35_; 
v___x_27_ = lean_unsigned_to_nat(4u);
v___x_28_ = lean_nat_pow(v___x_27_, v_lo_25_);
v___x_29_ = lean_nat_div(v_x_23_, v___x_28_);
v___x_30_ = lean_nat_pow(v___x_27_, v_len_26_);
v_a_31_ = lean_nat_mod(v___x_29_, v___x_30_);
lean_dec(v___x_29_);
v___x_32_ = lean_nat_div(v_y_24_, v___x_28_);
lean_dec(v___x_28_);
v_b_33_ = lean_nat_mod(v___x_32_, v___x_30_);
lean_dec(v___x_32_);
v___x_34_ = lean_nat_add(v_a_31_, v_b_33_);
lean_dec(v_b_33_);
lean_dec(v_a_31_);
v___x_35_ = lean_nat_dec_le(v___x_30_, v___x_34_);
if (v___x_35_ == 0)
{
lean_object* v___x_36_; lean_object* v___x_37_; uint8_t v___x_38_; 
v___x_36_ = lean_unsigned_to_nat(1u);
v___x_37_ = lean_nat_add(v___x_34_, v___x_36_);
lean_dec(v___x_34_);
v___x_38_ = lean_nat_dec_eq(v___x_37_, v___x_30_);
lean_dec(v___x_30_);
lean_dec(v___x_37_);
if (v___x_38_ == 0)
{
lean_object* v___x_39_; 
v___x_39_ = lean_unsigned_to_nat(0u);
return v___x_39_;
}
else
{
return v___x_36_;
}
}
else
{
lean_object* v___x_40_; 
lean_dec(v___x_34_);
lean_dec(v___x_30_);
v___x_40_ = lean_unsigned_to_nat(2u);
return v___x_40_;
}
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_windowStatus___boxed(lean_object* v_x_41_, lean_object* v_y_42_, lean_object* v_lo_43_, lean_object* v_len_44_){
_start:
{
lean_object* v_res_45_; 
v_res_45_ = lp_zhc__lean_Zhc_Iops_HillisSteele_windowStatus(v_x_41_, v_y_42_, v_lo_43_, v_len_44_);
lean_dec(v_len_44_);
lean_dec(v_lo_43_);
lean_dec(v_y_42_);
lean_dec(v_x_41_);
return v_res_45_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_blockStatus(lean_object* v_s_46_){
_start:
{
lean_object* v___x_47_; uint8_t v___x_48_; 
v___x_47_ = lean_unsigned_to_nat(4u);
v___x_48_ = lean_nat_dec_le(v___x_47_, v_s_46_);
if (v___x_48_ == 0)
{
lean_object* v___x_49_; uint8_t v___x_50_; 
v___x_49_ = lean_unsigned_to_nat(3u);
v___x_50_ = lean_nat_dec_eq(v_s_46_, v___x_49_);
if (v___x_50_ == 0)
{
lean_object* v___x_51_; 
v___x_51_ = lean_unsigned_to_nat(0u);
return v___x_51_;
}
else
{
lean_object* v___x_52_; 
v___x_52_ = lean_unsigned_to_nat(1u);
return v___x_52_;
}
}
else
{
lean_object* v___x_53_; 
v___x_53_ = lean_unsigned_to_nat(2u);
return v___x_53_;
}
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_blockStatus___boxed(lean_object* v_s_54_){
_start:
{
lean_object* v_res_55_; 
v_res_55_ = lp_zhc__lean_Zhc_Iops_HillisSteele_blockStatus(v_s_54_);
lean_dec(v_s_54_);
return v_res_55_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_solve(lean_object* v_hi_56_, lean_object* v_lo_57_){
_start:
{
lean_object* v___x_58_; uint8_t v___x_59_; 
v___x_58_ = lean_unsigned_to_nat(1u);
v___x_59_ = lean_nat_dec_eq(v_hi_56_, v___x_58_);
if (v___x_59_ == 0)
{
lean_inc(v_hi_56_);
return v_hi_56_;
}
else
{
lean_inc(v_lo_57_);
return v_lo_57_;
}
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_solve___boxed(lean_object* v_hi_60_, lean_object* v_lo_61_){
_start:
{
lean_object* v_res_62_; 
v_res_62_ = lp_zhc__lean_Zhc_Iops_HillisSteele_solve(v_hi_60_, v_lo_61_);
lean_dec(v_lo_61_);
lean_dec(v_hi_60_);
return v_res_62_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_weightedStatus(lean_object* v_x_63_, lean_object* v_y_64_, lean_object* v_lo_65_, lean_object* v_x_66_){
_start:
{
lean_object* v_zero_67_; uint8_t v_isZero_68_; 
v_zero_67_ = lean_unsigned_to_nat(0u);
v_isZero_68_ = lean_nat_dec_eq(v_x_66_, v_zero_67_);
if (v_isZero_68_ == 1)
{
return v_zero_67_;
}
else
{
lean_object* v_one_69_; lean_object* v_n_70_; lean_object* v___x_71_; lean_object* v___x_72_; lean_object* v___x_73_; lean_object* v___x_74_; lean_object* v___x_75_; lean_object* v___x_76_; lean_object* v___x_77_; 
v_one_69_ = lean_unsigned_to_nat(1u);
v_n_70_ = lean_nat_sub(v_x_66_, v_one_69_);
v___x_71_ = lp_zhc__lean_Zhc_Iops_HillisSteele_weightedStatus(v_x_63_, v_y_64_, v_lo_65_, v_n_70_);
v___x_72_ = lean_nat_add(v_lo_65_, v_n_70_);
v___x_73_ = lp_zhc__lean_Zhc_Iops_HillisSteele_windowStatus(v_x_63_, v_y_64_, v___x_72_, v_one_69_);
lean_dec(v___x_72_);
v___x_74_ = lean_unsigned_to_nat(2u);
v___x_75_ = lean_nat_pow(v___x_74_, v_n_70_);
lean_dec(v_n_70_);
v___x_76_ = lean_nat_mul(v___x_73_, v___x_75_);
lean_dec(v___x_75_);
lean_dec(v___x_73_);
v___x_77_ = lean_nat_add(v___x_71_, v___x_76_);
lean_dec(v___x_76_);
lean_dec(v___x_71_);
return v___x_77_;
}
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_weightedStatus___boxed(lean_object* v_x_78_, lean_object* v_y_79_, lean_object* v_lo_80_, lean_object* v_x_81_){
_start:
{
lean_object* v_res_82_; 
v_res_82_ = lp_zhc__lean_Zhc_Iops_HillisSteele_weightedStatus(v_x_78_, v_y_79_, v_lo_80_, v_x_81_);
lean_dec(v_x_81_);
lean_dec(v_lo_80_);
lean_dec(v_y_79_);
lean_dec(v_x_78_);
return v_res_82_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_sel4___redArg(lean_object* v_t_83_, lean_object* v_x_84_){
_start:
{
lean_object* v___x_85_; uint8_t v___x_86_; 
v___x_85_ = lean_unsigned_to_nat(0u);
v___x_86_ = lean_nat_dec_eq(v_x_84_, v___x_85_);
if (v___x_86_ == 0)
{
lean_object* v___x_87_; uint8_t v___x_88_; 
v___x_87_ = lean_unsigned_to_nat(1u);
v___x_88_ = lean_nat_dec_eq(v_x_84_, v___x_87_);
if (v___x_88_ == 0)
{
lean_object* v___x_89_; uint8_t v___x_90_; 
v___x_89_ = lean_unsigned_to_nat(2u);
v___x_90_ = lean_nat_dec_eq(v_x_84_, v___x_89_);
if (v___x_90_ == 0)
{
lean_object* v_snd_91_; lean_object* v_snd_92_; lean_object* v_snd_93_; 
v_snd_91_ = lean_ctor_get(v_t_83_, 1);
v_snd_92_ = lean_ctor_get(v_snd_91_, 1);
v_snd_93_ = lean_ctor_get(v_snd_92_, 1);
lean_inc(v_snd_93_);
return v_snd_93_;
}
else
{
lean_object* v_snd_94_; lean_object* v_snd_95_; lean_object* v_fst_96_; 
v_snd_94_ = lean_ctor_get(v_t_83_, 1);
v_snd_95_ = lean_ctor_get(v_snd_94_, 1);
v_fst_96_ = lean_ctor_get(v_snd_95_, 0);
lean_inc(v_fst_96_);
return v_fst_96_;
}
}
else
{
lean_object* v_snd_97_; lean_object* v_fst_98_; 
v_snd_97_ = lean_ctor_get(v_t_83_, 1);
v_fst_98_ = lean_ctor_get(v_snd_97_, 0);
lean_inc(v_fst_98_);
return v_fst_98_;
}
}
else
{
lean_object* v_fst_99_; 
v_fst_99_ = lean_ctor_get(v_t_83_, 0);
lean_inc(v_fst_99_);
return v_fst_99_;
}
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_sel4___redArg___boxed(lean_object* v_t_100_, lean_object* v_x_101_){
_start:
{
lean_object* v_res_102_; 
v_res_102_ = lp_zhc__lean_Zhc_Iops_HillisSteele_sel4___redArg(v_t_100_, v_x_101_);
lean_dec(v_x_101_);
lean_dec_ref(v_t_100_);
return v_res_102_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_sel4(lean_object* v_00_u03b1_103_, lean_object* v_t_104_, lean_object* v_x_105_){
_start:
{
lean_object* v___x_106_; 
v___x_106_ = lp_zhc__lean_Zhc_Iops_HillisSteele_sel4___redArg(v_t_104_, v_x_105_);
return v___x_106_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele_sel4___boxed(lean_object* v_00_u03b1_107_, lean_object* v_t_108_, lean_object* v_x_109_){
_start:
{
lean_object* v_res_110_; 
v_res_110_ = lp_zhc__lean_Zhc_Iops_HillisSteele_sel4(v_00_u03b1_107_, v_t_108_, v_x_109_);
lean_dec(v_x_109_);
lean_dec_ref(v_t_108_);
return v_res_110_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean___private_Zhc_Iops_AddHillisSteele_Theorems_0__Zhc_Iops_HillisSteele_chunk4_match__1_splitter___redArg(lean_object* v_x_111_, lean_object* v_h__1_112_, lean_object* v_h__2_113_){
_start:
{
if (lean_obj_tag(v_x_111_) == 1)
{
lean_object* v_tail_114_; 
v_tail_114_ = lean_ctor_get(v_x_111_, 1);
if (lean_obj_tag(v_tail_114_) == 1)
{
lean_object* v_tail_115_; 
v_tail_115_ = lean_ctor_get(v_tail_114_, 1);
if (lean_obj_tag(v_tail_115_) == 1)
{
lean_object* v_tail_116_; 
v_tail_116_ = lean_ctor_get(v_tail_115_, 1);
if (lean_obj_tag(v_tail_116_) == 1)
{
lean_object* v_head_117_; lean_object* v_head_118_; lean_object* v_head_119_; lean_object* v_head_120_; lean_object* v_tail_121_; lean_object* v___x_122_; 
lean_inc_ref(v_tail_116_);
lean_inc_ref(v_tail_115_);
lean_inc_ref(v_tail_114_);
lean_dec(v_h__2_113_);
v_head_117_ = lean_ctor_get(v_x_111_, 0);
lean_inc(v_head_117_);
lean_dec_ref_known(v_x_111_, 2);
v_head_118_ = lean_ctor_get(v_tail_114_, 0);
lean_inc(v_head_118_);
lean_dec_ref_known(v_tail_114_, 2);
v_head_119_ = lean_ctor_get(v_tail_115_, 0);
lean_inc(v_head_119_);
lean_dec_ref_known(v_tail_115_, 2);
v_head_120_ = lean_ctor_get(v_tail_116_, 0);
lean_inc(v_head_120_);
v_tail_121_ = lean_ctor_get(v_tail_116_, 1);
lean_inc(v_tail_121_);
lean_dec_ref_known(v_tail_116_, 2);
v___x_122_ = lean_apply_5(v_h__1_112_, v_head_117_, v_head_118_, v_head_119_, v_head_120_, v_tail_121_);
return v___x_122_;
}
else
{
lean_object* v___x_123_; 
lean_dec(v_h__1_112_);
v___x_123_ = lean_apply_2(v_h__2_113_, v_x_111_, lean_box(0));
return v___x_123_;
}
}
else
{
lean_object* v___x_124_; 
lean_dec(v_h__1_112_);
v___x_124_ = lean_apply_2(v_h__2_113_, v_x_111_, lean_box(0));
return v___x_124_;
}
}
else
{
lean_object* v___x_125_; 
lean_dec(v_h__1_112_);
v___x_125_ = lean_apply_2(v_h__2_113_, v_x_111_, lean_box(0));
return v___x_125_;
}
}
else
{
lean_object* v___x_126_; 
lean_dec(v_h__1_112_);
v___x_126_ = lean_apply_2(v_h__2_113_, v_x_111_, lean_box(0));
return v___x_126_;
}
}
}
LEAN_EXPORT lean_object* lp_zhc__lean___private_Zhc_Iops_AddHillisSteele_Theorems_0__Zhc_Iops_HillisSteele_chunk4_match__1_splitter(lean_object* v_00_u03b1_127_, lean_object* v_motive_128_, lean_object* v_x_129_, lean_object* v_h__1_130_, lean_object* v_h__2_131_){
_start:
{
if (lean_obj_tag(v_x_129_) == 1)
{
lean_object* v_tail_132_; 
v_tail_132_ = lean_ctor_get(v_x_129_, 1);
if (lean_obj_tag(v_tail_132_) == 1)
{
lean_object* v_tail_133_; 
v_tail_133_ = lean_ctor_get(v_tail_132_, 1);
if (lean_obj_tag(v_tail_133_) == 1)
{
lean_object* v_tail_134_; 
v_tail_134_ = lean_ctor_get(v_tail_133_, 1);
if (lean_obj_tag(v_tail_134_) == 1)
{
lean_object* v_head_135_; lean_object* v_head_136_; lean_object* v_head_137_; lean_object* v_head_138_; lean_object* v_tail_139_; lean_object* v___x_140_; 
lean_inc_ref(v_tail_134_);
lean_inc_ref(v_tail_133_);
lean_inc_ref(v_tail_132_);
lean_dec(v_h__2_131_);
v_head_135_ = lean_ctor_get(v_x_129_, 0);
lean_inc(v_head_135_);
lean_dec_ref_known(v_x_129_, 2);
v_head_136_ = lean_ctor_get(v_tail_132_, 0);
lean_inc(v_head_136_);
lean_dec_ref_known(v_tail_132_, 2);
v_head_137_ = lean_ctor_get(v_tail_133_, 0);
lean_inc(v_head_137_);
lean_dec_ref_known(v_tail_133_, 2);
v_head_138_ = lean_ctor_get(v_tail_134_, 0);
lean_inc(v_head_138_);
v_tail_139_ = lean_ctor_get(v_tail_134_, 1);
lean_inc(v_tail_139_);
lean_dec_ref_known(v_tail_134_, 2);
v___x_140_ = lean_apply_5(v_h__1_130_, v_head_135_, v_head_136_, v_head_137_, v_head_138_, v_tail_139_);
return v___x_140_;
}
else
{
lean_object* v___x_141_; 
lean_dec(v_h__1_130_);
v___x_141_ = lean_apply_2(v_h__2_131_, v_x_129_, lean_box(0));
return v___x_141_;
}
}
else
{
lean_object* v___x_142_; 
lean_dec(v_h__1_130_);
v___x_142_ = lean_apply_2(v_h__2_131_, v_x_129_, lean_box(0));
return v___x_142_;
}
}
else
{
lean_object* v___x_143_; 
lean_dec(v_h__1_130_);
v___x_143_ = lean_apply_2(v_h__2_131_, v_x_129_, lean_box(0));
return v___x_143_;
}
}
else
{
lean_object* v___x_144_; 
lean_dec(v_h__1_130_);
v___x_144_ = lean_apply_2(v_h__2_131_, v_x_129_, lean_box(0));
return v___x_144_;
}
}
}
LEAN_EXPORT lean_object* lp_zhc__lean___private_Zhc_Iops_AddHillisSteele_Theorems_0__Zhc_Iops_HillisSteele_sel4_match__1_splitter___redArg(lean_object* v_x_145_, lean_object* v_h__1_146_, lean_object* v_h__2_147_, lean_object* v_h__3_148_, lean_object* v_h__4_149_){
_start:
{
lean_object* v___x_150_; uint8_t v___x_151_; 
v___x_150_ = lean_unsigned_to_nat(0u);
v___x_151_ = lean_nat_dec_eq(v_x_145_, v___x_150_);
if (v___x_151_ == 0)
{
lean_object* v___x_152_; uint8_t v___x_153_; 
lean_dec(v_h__1_146_);
v___x_152_ = lean_unsigned_to_nat(1u);
v___x_153_ = lean_nat_dec_eq(v_x_145_, v___x_152_);
if (v___x_153_ == 0)
{
lean_object* v___x_154_; uint8_t v___x_155_; 
lean_dec(v_h__2_147_);
v___x_154_ = lean_unsigned_to_nat(2u);
v___x_155_ = lean_nat_dec_eq(v_x_145_, v___x_154_);
if (v___x_155_ == 0)
{
lean_object* v___x_156_; 
lean_dec(v_h__3_148_);
v___x_156_ = lean_apply_4(v_h__4_149_, v_x_145_, lean_box(0), lean_box(0), lean_box(0));
return v___x_156_;
}
else
{
lean_object* v___x_157_; lean_object* v___x_158_; 
lean_dec(v_h__4_149_);
lean_dec(v_x_145_);
v___x_157_ = lean_box(0);
v___x_158_ = lean_apply_1(v_h__3_148_, v___x_157_);
return v___x_158_;
}
}
else
{
lean_object* v___x_159_; lean_object* v___x_160_; 
lean_dec(v_h__4_149_);
lean_dec(v_h__3_148_);
lean_dec(v_x_145_);
v___x_159_ = lean_box(0);
v___x_160_ = lean_apply_1(v_h__2_147_, v___x_159_);
return v___x_160_;
}
}
else
{
lean_object* v___x_161_; lean_object* v___x_162_; 
lean_dec(v_h__4_149_);
lean_dec(v_h__3_148_);
lean_dec(v_h__2_147_);
lean_dec(v_x_145_);
v___x_161_ = lean_box(0);
v___x_162_ = lean_apply_1(v_h__1_146_, v___x_161_);
return v___x_162_;
}
}
}
LEAN_EXPORT lean_object* lp_zhc__lean___private_Zhc_Iops_AddHillisSteele_Theorems_0__Zhc_Iops_HillisSteele_sel4_match__1_splitter(lean_object* v_motive_163_, lean_object* v_x_164_, lean_object* v_h__1_165_, lean_object* v_h__2_166_, lean_object* v_h__3_167_, lean_object* v_h__4_168_){
_start:
{
lean_object* v___x_169_; uint8_t v___x_170_; 
v___x_169_ = lean_unsigned_to_nat(0u);
v___x_170_ = lean_nat_dec_eq(v_x_164_, v___x_169_);
if (v___x_170_ == 0)
{
lean_object* v___x_171_; uint8_t v___x_172_; 
lean_dec(v_h__1_165_);
v___x_171_ = lean_unsigned_to_nat(1u);
v___x_172_ = lean_nat_dec_eq(v_x_164_, v___x_171_);
if (v___x_172_ == 0)
{
lean_object* v___x_173_; uint8_t v___x_174_; 
lean_dec(v_h__2_166_);
v___x_173_ = lean_unsigned_to_nat(2u);
v___x_174_ = lean_nat_dec_eq(v_x_164_, v___x_173_);
if (v___x_174_ == 0)
{
lean_object* v___x_175_; 
lean_dec(v_h__3_167_);
v___x_175_ = lean_apply_4(v_h__4_168_, v_x_164_, lean_box(0), lean_box(0), lean_box(0));
return v___x_175_;
}
else
{
lean_object* v___x_176_; lean_object* v___x_177_; 
lean_dec(v_h__4_168_);
lean_dec(v_x_164_);
v___x_176_ = lean_box(0);
v___x_177_ = lean_apply_1(v_h__3_167_, v___x_176_);
return v___x_177_;
}
}
else
{
lean_object* v___x_178_; lean_object* v___x_179_; 
lean_dec(v_h__4_168_);
lean_dec(v_h__3_167_);
lean_dec(v_x_164_);
v___x_178_ = lean_box(0);
v___x_179_ = lean_apply_1(v_h__2_166_, v___x_178_);
return v___x_179_;
}
}
else
{
lean_object* v___x_180_; lean_object* v___x_181_; 
lean_dec(v_h__4_168_);
lean_dec(v_h__3_167_);
lean_dec(v_h__2_166_);
lean_dec(v_x_164_);
v___x_180_ = lean_box(0);
v___x_181_ = lean_apply_1(v_h__1_165_, v___x_180_);
return v___x_181_;
}
}
}
LEAN_EXPORT lean_object* lp_zhc__lean___private_Zhc_Iops_AddHillisSteele_Theorems_0__Zhc_Iops_HillisSteele_finalResolution__run_match__1_splitter___redArg(lean_object* v_x_182_, lean_object* v_h__1_183_, lean_object* v_h__2_184_){
_start:
{
if (lean_obj_tag(v_x_182_) == 0)
{
lean_object* v___x_185_; lean_object* v___x_186_; 
lean_dec(v_h__2_184_);
v___x_185_ = lean_box(0);
v___x_186_ = lean_apply_1(v_h__1_183_, v___x_185_);
return v___x_186_;
}
else
{
lean_object* v_val_187_; lean_object* v___x_188_; 
lean_dec(v_h__1_183_);
v_val_187_ = lean_ctor_get(v_x_182_, 0);
lean_inc(v_val_187_);
lean_dec_ref_known(v_x_182_, 1);
v___x_188_ = lean_apply_1(v_h__2_184_, v_val_187_);
return v___x_188_;
}
}
}
LEAN_EXPORT lean_object* lp_zhc__lean___private_Zhc_Iops_AddHillisSteele_Theorems_0__Zhc_Iops_HillisSteele_finalResolution__run_match__1_splitter(lean_object* v_motive_189_, lean_object* v_x_190_, lean_object* v_h__1_191_, lean_object* v_h__2_192_){
_start:
{
if (lean_obj_tag(v_x_190_) == 0)
{
lean_object* v___x_193_; lean_object* v___x_194_; 
lean_dec(v_h__2_192_);
v___x_193_ = lean_box(0);
v___x_194_ = lean_apply_1(v_h__1_191_, v___x_193_);
return v___x_194_;
}
else
{
lean_object* v_val_195_; lean_object* v___x_196_; 
lean_dec(v_h__1_191_);
v_val_195_ = lean_ctor_get(v_x_190_, 0);
lean_inc(v_val_195_);
lean_dec_ref_known(v_x_190_, 1);
v___x_196_ = lean_apply_1(v_h__2_192_, v_val_195_);
return v___x_196_;
}
}
}
static lean_object* _init_lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__20(void){
_start:
{
lean_object* v___x_257_; lean_object* v___x_258_; 
v___x_257_ = ((lean_object*)(lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__19));
v___x_258_ = l_String_toRawSubstring_x27(v___x_257_);
return v___x_258_;
}
}
static lean_object* _init_lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__41(void){
_start:
{
lean_object* v___x_306_; lean_object* v___x_307_; 
v___x_306_ = ((lean_object*)(lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__40));
v___x_307_ = l_String_toRawSubstring_x27(v___x_306_);
return v___x_307_;
}
}
static lean_object* _init_lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__50(void){
_start:
{
lean_object* v___x_331_; lean_object* v___x_332_; 
v___x_331_ = ((lean_object*)(lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__49));
v___x_332_ = l_String_toRawSubstring_x27(v___x_331_);
return v___x_332_;
}
}
static lean_object* _init_lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__54(void){
_start:
{
lean_object* v___x_337_; lean_object* v___x_338_; 
v___x_337_ = ((lean_object*)(lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__53));
v___x_338_ = l_String_toRawSubstring_x27(v___x_337_);
return v___x_338_;
}
}
static lean_object* _init_lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__68(void){
_start:
{
lean_object* v___x_374_; 
v___x_374_ = l_Array_mkArray0___redArg();
return v___x_374_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1(lean_object* v_x_382_, lean_object* v_a_383_, lean_object* v_a_384_){
_start:
{
lean_object* v___x_385_; uint8_t v___x_386_; 
v___x_385_ = ((lean_object*)(lp_zhc__lean_Zhc_Iops_HillisSteele_tacticProjects__step___closed__4));
v___x_386_ = l_Lean_Syntax_isOfKind(v_x_382_, v___x_385_);
if (v___x_386_ == 0)
{
lean_object* v___x_387_; lean_object* v___x_388_; 
v___x_387_ = lean_box(1);
v___x_388_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_388_, 0, v___x_387_);
lean_ctor_set(v___x_388_, 1, v_a_384_);
return v___x_388_;
}
else
{
lean_object* v_quotContext_389_; lean_object* v_currMacroScope_390_; lean_object* v_ref_391_; uint8_t v___x_392_; lean_object* v___x_393_; lean_object* v___x_394_; lean_object* v___x_395_; lean_object* v___x_396_; lean_object* v___x_397_; lean_object* v___x_398_; lean_object* v___x_399_; lean_object* v___x_400_; lean_object* v___x_401_; lean_object* v___x_402_; lean_object* v___x_403_; lean_object* v___x_404_; lean_object* v___x_405_; lean_object* v___x_406_; lean_object* v___x_407_; lean_object* v___x_408_; lean_object* v___x_409_; lean_object* v___x_410_; lean_object* v___x_411_; lean_object* v___x_412_; lean_object* v___x_413_; lean_object* v___x_414_; lean_object* v___x_415_; lean_object* v___x_416_; lean_object* v___x_417_; lean_object* v___x_418_; lean_object* v___x_419_; lean_object* v___x_420_; lean_object* v___x_421_; lean_object* v___x_422_; lean_object* v___x_423_; lean_object* v___x_424_; lean_object* v___x_425_; lean_object* v___x_426_; lean_object* v___x_427_; lean_object* v___x_428_; lean_object* v___x_429_; lean_object* v___x_430_; lean_object* v___x_431_; lean_object* v___x_432_; lean_object* v___x_433_; lean_object* v___x_434_; lean_object* v___x_435_; lean_object* v___x_436_; lean_object* v___x_437_; lean_object* v___x_438_; lean_object* v___x_439_; lean_object* v___x_440_; lean_object* v___x_441_; lean_object* v___x_442_; lean_object* v___x_443_; lean_object* v___x_444_; lean_object* v___x_445_; lean_object* v___x_446_; lean_object* v___x_447_; lean_object* v___x_448_; lean_object* v___x_449_; lean_object* v___x_450_; lean_object* v___x_451_; lean_object* v___x_452_; lean_object* v___x_453_; lean_object* v___x_454_; lean_object* v___x_455_; lean_object* v___x_456_; lean_object* v___x_457_; lean_object* v___x_458_; lean_object* v___x_459_; lean_object* v___x_460_; lean_object* v___x_461_; lean_object* v___x_462_; lean_object* v___x_463_; lean_object* v___x_464_; lean_object* v___x_465_; lean_object* v___x_466_; lean_object* v___x_467_; lean_object* v___x_468_; lean_object* v___x_469_; lean_object* v___x_470_; lean_object* v___x_471_; lean_object* v___x_472_; lean_object* v___x_473_; lean_object* v___x_474_; lean_object* v___x_475_; lean_object* v___x_476_; lean_object* v___x_477_; lean_object* v___x_478_; lean_object* v___x_479_; lean_object* v___x_480_; lean_object* v___x_481_; lean_object* v___x_482_; lean_object* v___x_483_; lean_object* v___x_484_; lean_object* v___x_485_; lean_object* v___x_486_; lean_object* v___x_487_; lean_object* v___x_488_; lean_object* v___x_489_; lean_object* v___x_490_; lean_object* v___x_491_; lean_object* v___x_492_; lean_object* v___x_493_; 
v_quotContext_389_ = lean_ctor_get(v_a_383_, 1);
v_currMacroScope_390_ = lean_ctor_get(v_a_383_, 2);
v_ref_391_ = lean_ctor_get(v_a_383_, 5);
v___x_392_ = 0;
v___x_393_ = l_Lean_SourceInfo_fromRef(v_ref_391_, v___x_392_);
v___x_394_ = ((lean_object*)(lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__3));
v___x_395_ = ((lean_object*)(lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__4));
lean_inc_n(v___x_393_, 51);
v___x_396_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_396_, 0, v___x_393_);
lean_ctor_set(v___x_396_, 1, v___x_394_);
v___x_397_ = ((lean_object*)(lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__6));
v___x_398_ = ((lean_object*)(lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__8));
v___x_399_ = ((lean_object*)(lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__9));
v___x_400_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_400_, 0, v___x_393_);
lean_ctor_set(v___x_400_, 1, v___x_399_);
v___x_401_ = ((lean_object*)(lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__11));
v___x_402_ = ((lean_object*)(lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__13));
v___x_403_ = ((lean_object*)(lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__14));
v___x_404_ = ((lean_object*)(lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__15));
v___x_405_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_405_, 0, v___x_393_);
lean_ctor_set(v___x_405_, 1, v___x_403_);
v___x_406_ = ((lean_object*)(lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__18));
v___x_407_ = lean_obj_once(&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__20, &lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__20_once, _init_lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__20);
v___x_408_ = ((lean_object*)(lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__23));
lean_inc_n(v_currMacroScope_390_, 4);
lean_inc_n(v_quotContext_389_, 4);
v___x_409_ = l_Lean_addMacroScope(v_quotContext_389_, v___x_408_, v_currMacroScope_390_);
v___x_410_ = lean_box(0);
v___x_411_ = ((lean_object*)(lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__28));
v___x_412_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_412_, 0, v___x_393_);
lean_ctor_set(v___x_412_, 1, v___x_407_);
lean_ctor_set(v___x_412_, 2, v___x_409_);
lean_ctor_set(v___x_412_, 3, v___x_411_);
v___x_413_ = ((lean_object*)(lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__30));
v___x_414_ = ((lean_object*)(lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__31));
v___x_415_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_415_, 0, v___x_393_);
lean_ctor_set(v___x_415_, 1, v___x_414_);
lean_inc_ref(v___x_415_);
v___x_416_ = l_Lean_Syntax_node1(v___x_393_, v___x_413_, v___x_415_);
lean_inc_n(v___x_416_, 2);
v___x_417_ = l_Lean_Syntax_node2(v___x_393_, v___x_397_, v___x_416_, v___x_416_);
v___x_418_ = l_Lean_Syntax_node2(v___x_393_, v___x_406_, v___x_412_, v___x_417_);
v___x_419_ = l_Lean_Syntax_node2(v___x_393_, v___x_404_, v___x_405_, v___x_418_);
v___x_420_ = l_Lean_Syntax_node1(v___x_393_, v___x_397_, v___x_419_);
v___x_421_ = l_Lean_Syntax_node1(v___x_393_, v___x_402_, v___x_420_);
v___x_422_ = l_Lean_Syntax_node1(v___x_393_, v___x_401_, v___x_421_);
lean_inc_ref_n(v___x_400_, 2);
v___x_423_ = l_Lean_Syntax_node2(v___x_393_, v___x_398_, v___x_400_, v___x_422_);
v___x_424_ = ((lean_object*)(lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__33));
v___x_425_ = ((lean_object*)(lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__34));
v___x_426_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_426_, 0, v___x_393_);
lean_ctor_set(v___x_426_, 1, v___x_425_);
v___x_427_ = l_Lean_Syntax_node1(v___x_393_, v___x_424_, v___x_426_);
v___x_428_ = l_Lean_Syntax_node1(v___x_393_, v___x_397_, v___x_427_);
v___x_429_ = l_Lean_Syntax_node1(v___x_393_, v___x_402_, v___x_428_);
v___x_430_ = l_Lean_Syntax_node1(v___x_393_, v___x_401_, v___x_429_);
lean_inc(v___x_430_);
v___x_431_ = l_Lean_Syntax_node2(v___x_393_, v___x_398_, v___x_400_, v___x_430_);
v___x_432_ = ((lean_object*)(lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__36));
v___x_433_ = ((lean_object*)(lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__37));
v___x_434_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_434_, 0, v___x_393_);
lean_ctor_set(v___x_434_, 1, v___x_433_);
v___x_435_ = ((lean_object*)(lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__38));
v___x_436_ = ((lean_object*)(lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__39));
v___x_437_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_437_, 0, v___x_393_);
lean_ctor_set(v___x_437_, 1, v___x_435_);
v___x_438_ = lean_obj_once(&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__41, &lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__41_once, _init_lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__41);
v___x_439_ = ((lean_object*)(lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__43));
v___x_440_ = l_Lean_addMacroScope(v_quotContext_389_, v___x_439_, v_currMacroScope_390_);
v___x_441_ = ((lean_object*)(lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__46));
v___x_442_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_442_, 0, v___x_393_);
lean_ctor_set(v___x_442_, 1, v___x_438_);
lean_ctor_set(v___x_442_, 2, v___x_440_);
lean_ctor_set(v___x_442_, 3, v___x_441_);
v___x_443_ = ((lean_object*)(lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__48));
v___x_444_ = lean_obj_once(&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__50, &lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__50_once, _init_lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__50);
v___x_445_ = ((lean_object*)(lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__51));
v___x_446_ = l_Lean_addMacroScope(v_quotContext_389_, v___x_445_, v_currMacroScope_390_);
v___x_447_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_447_, 0, v___x_393_);
lean_ctor_set(v___x_447_, 1, v___x_444_);
lean_ctor_set(v___x_447_, 2, v___x_446_);
lean_ctor_set(v___x_447_, 3, v___x_410_);
v___x_448_ = ((lean_object*)(lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__52));
v___x_449_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_449_, 0, v___x_393_);
lean_ctor_set(v___x_449_, 1, v___x_448_);
v___x_450_ = lean_obj_once(&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__54, &lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__54_once, _init_lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__54);
v___x_451_ = ((lean_object*)(lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__55));
v___x_452_ = l_Lean_addMacroScope(v_quotContext_389_, v___x_451_, v_currMacroScope_390_);
v___x_453_ = ((lean_object*)(lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__59));
v___x_454_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_454_, 0, v___x_393_);
lean_ctor_set(v___x_454_, 1, v___x_450_);
lean_ctor_set(v___x_454_, 2, v___x_452_);
lean_ctor_set(v___x_454_, 3, v___x_453_);
v___x_455_ = ((lean_object*)(lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__60));
v___x_456_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_456_, 0, v___x_393_);
lean_ctor_set(v___x_456_, 1, v___x_455_);
lean_inc_ref(v___x_456_);
lean_inc_ref(v___x_434_);
v___x_457_ = l_Lean_Syntax_node5(v___x_393_, v___x_443_, v___x_434_, v___x_447_, v___x_449_, v___x_454_, v___x_456_);
v___x_458_ = ((lean_object*)(lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__62));
v___x_459_ = ((lean_object*)(lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__63));
v___x_460_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_460_, 0, v___x_393_);
lean_ctor_set(v___x_460_, 1, v___x_459_);
v___x_461_ = l_Lean_Syntax_node2(v___x_393_, v___x_458_, v___x_460_, v___x_415_);
v___x_462_ = ((lean_object*)(lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__64));
v___x_463_ = ((lean_object*)(lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__65));
v___x_464_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_464_, 0, v___x_393_);
lean_ctor_set(v___x_464_, 1, v___x_462_);
v___x_465_ = ((lean_object*)(lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__67));
v___x_466_ = l_Lean_Syntax_node1(v___x_393_, v___x_397_, v___x_416_);
v___x_467_ = lean_obj_once(&lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__68, &lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__68_once, _init_lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__68);
v___x_468_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_468_, 0, v___x_393_);
lean_ctor_set(v___x_468_, 1, v___x_397_);
lean_ctor_set(v___x_468_, 2, v___x_467_);
v___x_469_ = ((lean_object*)(lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__69));
v___x_470_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_470_, 0, v___x_393_);
lean_ctor_set(v___x_470_, 1, v___x_469_);
lean_inc(v___x_461_);
lean_inc_ref_n(v___x_468_, 2);
v___x_471_ = l_Lean_Syntax_node4(v___x_393_, v___x_465_, v___x_466_, v___x_468_, v___x_470_, v___x_461_);
v___x_472_ = l_Lean_Syntax_node2(v___x_393_, v___x_463_, v___x_464_, v___x_471_);
v___x_473_ = l_Lean_Syntax_node3(v___x_393_, v___x_397_, v___x_457_, v___x_461_, v___x_472_);
v___x_474_ = l_Lean_Syntax_node2(v___x_393_, v___x_406_, v___x_442_, v___x_473_);
v___x_475_ = l_Lean_Syntax_node2(v___x_393_, v___x_436_, v___x_437_, v___x_474_);
v___x_476_ = ((lean_object*)(lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__70));
v___x_477_ = ((lean_object*)(lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___closed__71));
v___x_478_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_478_, 0, v___x_393_);
lean_ctor_set(v___x_478_, 1, v___x_476_);
v___x_479_ = l_Lean_Syntax_node2(v___x_393_, v___x_477_, v___x_478_, v___x_430_);
v___x_480_ = ((lean_object*)(lp_zhc__lean_Zhc_Iops_HillisSteele_tacticProjects__step___closed__5));
v___x_481_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_481_, 0, v___x_393_);
lean_ctor_set(v___x_481_, 1, v___x_480_);
v___x_482_ = l_Lean_Syntax_node1(v___x_393_, v___x_385_, v___x_481_);
v___x_483_ = l_Lean_Syntax_node5(v___x_393_, v___x_397_, v___x_475_, v___x_468_, v___x_479_, v___x_468_, v___x_482_);
v___x_484_ = l_Lean_Syntax_node1(v___x_393_, v___x_402_, v___x_483_);
v___x_485_ = l_Lean_Syntax_node1(v___x_393_, v___x_401_, v___x_484_);
v___x_486_ = l_Lean_Syntax_node3(v___x_393_, v___x_432_, v___x_434_, v___x_485_, v___x_456_);
v___x_487_ = l_Lean_Syntax_node1(v___x_393_, v___x_397_, v___x_486_);
v___x_488_ = l_Lean_Syntax_node1(v___x_393_, v___x_402_, v___x_487_);
v___x_489_ = l_Lean_Syntax_node1(v___x_393_, v___x_401_, v___x_488_);
v___x_490_ = l_Lean_Syntax_node2(v___x_393_, v___x_398_, v___x_400_, v___x_489_);
v___x_491_ = l_Lean_Syntax_node3(v___x_393_, v___x_397_, v___x_423_, v___x_431_, v___x_490_);
v___x_492_ = l_Lean_Syntax_node2(v___x_393_, v___x_395_, v___x_396_, v___x_491_);
v___x_493_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_493_, 0, v___x_492_);
lean_ctor_set(v___x_493_, 1, v_a_384_);
return v___x_493_;
}
}
}
LEAN_EXPORT lean_object* lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1___boxed(lean_object* v_x_494_, lean_object* v_a_495_, lean_object* v_a_496_){
_start:
{
lean_object* v_res_497_; 
v_res_497_ = lp_zhc__lean_Zhc_Iops_HillisSteele___aux__Zhc__Iops__AddHillisSteele__Theorems______macroRules__Zhc__Iops__HillisSteele__tacticProjects__step__1(v_x_494_, v_a_495_, v_a_496_);
lean_dec_ref(v_a_495_);
return v_res_497_;
}
}
LEAN_EXPORT lean_object* lp_zhc__lean___private_Zhc_Iops_AddHillisSteele_Theorems_0__Zhc_Iops_HillisSteele_finalResolution_match__1_splitter___redArg(lean_object* v_prev_498_, lean_object* v_h__1_499_, lean_object* v_h__2_500_){
_start:
{
if (lean_obj_tag(v_prev_498_) == 0)
{
lean_object* v___x_501_; lean_object* v___x_502_; 
lean_dec(v_h__2_500_);
v___x_501_ = lean_box(0);
v___x_502_ = lean_apply_1(v_h__1_499_, v___x_501_);
return v___x_502_;
}
else
{
lean_object* v_val_503_; lean_object* v___x_504_; 
lean_dec(v_h__1_499_);
v_val_503_ = lean_ctor_get(v_prev_498_, 0);
lean_inc(v_val_503_);
lean_dec_ref_known(v_prev_498_, 1);
v___x_504_ = lean_apply_1(v_h__2_500_, v_val_503_);
return v___x_504_;
}
}
}
LEAN_EXPORT lean_object* lp_zhc__lean___private_Zhc_Iops_AddHillisSteele_Theorems_0__Zhc_Iops_HillisSteele_finalResolution_match__1_splitter(lean_object* v_M_505_, lean_object* v_inst_506_, lean_object* v_A_507_, lean_object* v_motive_508_, lean_object* v_prev_509_, lean_object* v_h__1_510_, lean_object* v_h__2_511_){
_start:
{
if (lean_obj_tag(v_prev_509_) == 0)
{
lean_object* v___x_512_; lean_object* v___x_513_; 
lean_dec(v_h__2_511_);
v___x_512_ = lean_box(0);
v___x_513_ = lean_apply_1(v_h__1_510_, v___x_512_);
return v___x_513_;
}
else
{
lean_object* v_val_514_; lean_object* v___x_515_; 
lean_dec(v_h__1_510_);
v_val_514_ = lean_ctor_get(v_prev_509_, 0);
lean_inc(v_val_514_);
lean_dec_ref_known(v_prev_509_, 1);
v___x_515_ = lean_apply_1(v_h__2_511_, v_val_514_);
return v___x_515_;
}
}
}
LEAN_EXPORT lean_object* lp_zhc__lean___private_Zhc_Iops_AddHillisSteele_Theorems_0__Zhc_Iops_HillisSteele_finalResolution_match__1_splitter___boxed(lean_object* v_M_516_, lean_object* v_inst_517_, lean_object* v_A_518_, lean_object* v_motive_519_, lean_object* v_prev_520_, lean_object* v_h__1_521_, lean_object* v_h__2_522_){
_start:
{
lean_object* v_res_523_; 
v_res_523_ = lp_zhc__lean___private_Zhc_Iops_AddHillisSteele_Theorems_0__Zhc_Iops_HillisSteele_finalResolution_match__1_splitter(v_M_516_, v_inst_517_, v_A_518_, v_motive_519_, v_prev_520_, v_h__1_521_, v_h__2_522_);
lean_dec_ref(v_A_518_);
lean_dec_ref(v_inst_517_);
return v_res_523_;
}
}
lean_object* initialize_Init(uint8_t builtin);
lean_object* initialize_Init(uint8_t builtin);
lean_object* initialize_zhc__lean_Zhc_BlockAlgebra_Model_Theorems(uint8_t builtin);
lean_object* initialize_zhc__lean_Zhc_BlockAlgebra_Tracer_Theorems(uint8_t builtin);
lean_object* initialize_zhc__lean_Zhc_Iops_AddRippleCarry_Theorems(uint8_t builtin);
lean_object* initialize_zhc__lean_Zhc_Iops_AddHillisSteele_Impl(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_zhc__lean_Zhc_Iops_AddHillisSteele_Theorems(uint8_t builtin) {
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
res = initialize_zhc__lean_Zhc_BlockAlgebra_Model_Theorems(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_zhc__lean_Zhc_BlockAlgebra_Tracer_Theorems(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_zhc__lean_Zhc_Iops_AddRippleCarry_Theorems(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_zhc__lean_Zhc_Iops_AddHillisSteele_Impl(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
#ifdef __cplusplus
}
#endif
