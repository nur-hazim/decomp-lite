#include "he_HumanEval_13_greatest_common_divisor.c"
#undef NDEBUG
#include <assert.h>
static bool he_eq_5f30e547cf(int64_t a, int64_t b) { return a == b; }
int main(void) {
assert(he_eq_5f30e547cf(he_HumanEval_13_greatest_common_divisor(INT64_C(3),INT64_C(7)), INT64_C(1)));
assert(he_eq_5f30e547cf(he_HumanEval_13_greatest_common_divisor(INT64_C(10),INT64_C(15)), INT64_C(5)));
assert(he_eq_5f30e547cf(he_HumanEval_13_greatest_common_divisor(INT64_C(49),INT64_C(14)), INT64_C(7)));
assert(he_eq_5f30e547cf(he_HumanEval_13_greatest_common_divisor(INT64_C(144),INT64_C(60)), INT64_C(12)));
return 0;
}