#include "he_HumanEval_139_special_factorial.c"
#undef NDEBUG
#include <assert.h>
static bool he_eq_5f30e547cf(int64_t a, int64_t b) { return a == b; }
int main(void) {
assert(he_eq_5f30e547cf(he_HumanEval_139_special_factorial(INT64_C(4)), INT64_C(288)));
assert(he_eq_5f30e547cf(he_HumanEval_139_special_factorial(INT64_C(5)), INT64_C(34560)));
assert(he_eq_5f30e547cf(he_HumanEval_139_special_factorial(INT64_C(7)), INT64_C(125411328000)));
assert(he_eq_5f30e547cf(he_HumanEval_139_special_factorial(INT64_C(1)), INT64_C(1)));
return 0;
}