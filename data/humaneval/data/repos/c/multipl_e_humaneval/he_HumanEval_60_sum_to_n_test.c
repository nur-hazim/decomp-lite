#include "he_HumanEval_60_sum_to_n.c"
#undef NDEBUG
#include <assert.h>
static bool he_eq_5f30e547cf(int64_t a, int64_t b) { return a == b; }
int main(void) {
assert(he_eq_5f30e547cf(he_HumanEval_60_sum_to_n(INT64_C(1)), INT64_C(1)));
assert(he_eq_5f30e547cf(he_HumanEval_60_sum_to_n(INT64_C(6)), INT64_C(21)));
assert(he_eq_5f30e547cf(he_HumanEval_60_sum_to_n(INT64_C(11)), INT64_C(66)));
assert(he_eq_5f30e547cf(he_HumanEval_60_sum_to_n(INT64_C(30)), INT64_C(465)));
assert(he_eq_5f30e547cf(he_HumanEval_60_sum_to_n(INT64_C(100)), INT64_C(5050)));
return 0;
}