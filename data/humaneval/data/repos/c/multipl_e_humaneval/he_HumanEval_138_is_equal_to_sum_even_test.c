#include "he_HumanEval_138_is_equal_to_sum_even.c"
#undef NDEBUG
#include <assert.h>
static bool he_eq_5f30e547cf(int64_t a, int64_t b) { return a == b; }
static bool he_eq_c62748c92c(bool a, bool b) { return a == b; }
int main(void) {
assert(he_eq_c62748c92c(he_HumanEval_138_is_equal_to_sum_even(INT64_C(4)), false));
assert(he_eq_c62748c92c(he_HumanEval_138_is_equal_to_sum_even(INT64_C(6)), false));
assert(he_eq_c62748c92c(he_HumanEval_138_is_equal_to_sum_even(INT64_C(8)), true));
assert(he_eq_c62748c92c(he_HumanEval_138_is_equal_to_sum_even(INT64_C(10)), true));
assert(he_eq_c62748c92c(he_HumanEval_138_is_equal_to_sum_even(INT64_C(11)), false));
assert(he_eq_c62748c92c(he_HumanEval_138_is_equal_to_sum_even(INT64_C(12)), true));
assert(he_eq_c62748c92c(he_HumanEval_138_is_equal_to_sum_even(INT64_C(13)), false));
assert(he_eq_c62748c92c(he_HumanEval_138_is_equal_to_sum_even(INT64_C(16)), true));
return 0;
}