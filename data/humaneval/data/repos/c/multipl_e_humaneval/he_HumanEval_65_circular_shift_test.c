#include "he_HumanEval_65_circular_shift.c"
#undef NDEBUG
#include <assert.h>
static bool he_eq_5f30e547cf(int64_t a, int64_t b) { return a == b; }
static bool he_eq_cece7a04c1(char * a, char * b) { return a && b && strcmp(a,b)==0; }
int main(void) {
assert(he_eq_cece7a04c1(he_HumanEval_65_circular_shift(INT64_C(100),INT64_C(2)), "\060\060\061"));
assert(he_eq_cece7a04c1(he_HumanEval_65_circular_shift(INT64_C(12),INT64_C(2)), "\061\062"));
assert(he_eq_cece7a04c1(he_HumanEval_65_circular_shift(INT64_C(97),INT64_C(8)), "\067\071"));
assert(he_eq_cece7a04c1(he_HumanEval_65_circular_shift(INT64_C(12),INT64_C(1)), "\062\061"));
assert(he_eq_cece7a04c1(he_HumanEval_65_circular_shift(INT64_C(11),INT64_C(101)), "\061\061"));
return 0;
}