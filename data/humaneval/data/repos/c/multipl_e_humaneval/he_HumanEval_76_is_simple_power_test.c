#include "he_HumanEval_76_is_simple_power.c"
#undef NDEBUG
#include <assert.h>
static bool he_eq_5f30e547cf(int64_t a, int64_t b) { return a == b; }
static bool he_eq_c62748c92c(bool a, bool b) { return a == b; }
int main(void) {
assert(he_eq_c62748c92c(he_HumanEval_76_is_simple_power(INT64_C(16),INT64_C(2)), true));
assert(he_eq_c62748c92c(he_HumanEval_76_is_simple_power(INT64_C(143214),INT64_C(16)), false));
assert(he_eq_c62748c92c(he_HumanEval_76_is_simple_power(INT64_C(4),INT64_C(2)), true));
assert(he_eq_c62748c92c(he_HumanEval_76_is_simple_power(INT64_C(9),INT64_C(3)), true));
assert(he_eq_c62748c92c(he_HumanEval_76_is_simple_power(INT64_C(16),INT64_C(4)), true));
assert(he_eq_c62748c92c(he_HumanEval_76_is_simple_power(INT64_C(24),INT64_C(2)), false));
assert(he_eq_c62748c92c(he_HumanEval_76_is_simple_power(INT64_C(128),INT64_C(4)), false));
assert(he_eq_c62748c92c(he_HumanEval_76_is_simple_power(INT64_C(12),INT64_C(6)), false));
assert(he_eq_c62748c92c(he_HumanEval_76_is_simple_power(INT64_C(1),INT64_C(1)), true));
assert(he_eq_c62748c92c(he_HumanEval_76_is_simple_power(INT64_C(1),INT64_C(12)), true));
return 0;
}