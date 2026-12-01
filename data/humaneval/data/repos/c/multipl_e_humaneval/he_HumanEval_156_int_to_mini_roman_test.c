#include "he_HumanEval_156_int_to_mini_roman.c"
#undef NDEBUG
#include <assert.h>
static bool he_eq_5f30e547cf(int64_t a, int64_t b) { return a == b; }
static bool he_eq_cece7a04c1(char * a, char * b) { return a && b && strcmp(a,b)==0; }
int main(void) {
assert(he_eq_cece7a04c1(he_HumanEval_156_int_to_mini_roman(INT64_C(19)), "\170\151\170"));
assert(he_eq_cece7a04c1(he_HumanEval_156_int_to_mini_roman(INT64_C(152)), "\143\154\151\151"));
assert(he_eq_cece7a04c1(he_HumanEval_156_int_to_mini_roman(INT64_C(251)), "\143\143\154\151"));
assert(he_eq_cece7a04c1(he_HumanEval_156_int_to_mini_roman(INT64_C(426)), "\143\144\170\170\166\151"));
assert(he_eq_cece7a04c1(he_HumanEval_156_int_to_mini_roman(INT64_C(500)), "\144"));
assert(he_eq_cece7a04c1(he_HumanEval_156_int_to_mini_roman(INT64_C(1)), "\151"));
assert(he_eq_cece7a04c1(he_HumanEval_156_int_to_mini_roman(INT64_C(4)), "\151\166"));
assert(he_eq_cece7a04c1(he_HumanEval_156_int_to_mini_roman(INT64_C(43)), "\170\154\151\151\151"));
assert(he_eq_cece7a04c1(he_HumanEval_156_int_to_mini_roman(INT64_C(90)), "\170\143"));
assert(he_eq_cece7a04c1(he_HumanEval_156_int_to_mini_roman(INT64_C(94)), "\170\143\151\166"));
assert(he_eq_cece7a04c1(he_HumanEval_156_int_to_mini_roman(INT64_C(532)), "\144\170\170\170\151\151"));
assert(he_eq_cece7a04c1(he_HumanEval_156_int_to_mini_roman(INT64_C(900)), "\143\155"));
assert(he_eq_cece7a04c1(he_HumanEval_156_int_to_mini_roman(INT64_C(994)), "\143\155\170\143\151\166"));
assert(he_eq_cece7a04c1(he_HumanEval_156_int_to_mini_roman(INT64_C(1000)), "\155"));
return 0;
}