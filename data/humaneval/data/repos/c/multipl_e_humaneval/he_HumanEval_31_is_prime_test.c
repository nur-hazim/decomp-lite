#include "he_HumanEval_31_is_prime.c"
#undef NDEBUG
#include <assert.h>
static bool he_eq_5f30e547cf(int64_t a, int64_t b) { return a == b; }
static bool he_eq_c62748c92c(bool a, bool b) { return a == b; }
int main(void) {
assert(he_eq_c62748c92c(he_HumanEval_31_is_prime(INT64_C(6)), false));
assert(he_eq_c62748c92c(he_HumanEval_31_is_prime(INT64_C(101)), true));
assert(he_eq_c62748c92c(he_HumanEval_31_is_prime(INT64_C(11)), true));
assert(he_eq_c62748c92c(he_HumanEval_31_is_prime(INT64_C(13441)), true));
assert(he_eq_c62748c92c(he_HumanEval_31_is_prime(INT64_C(61)), true));
assert(he_eq_c62748c92c(he_HumanEval_31_is_prime(INT64_C(4)), false));
assert(he_eq_c62748c92c(he_HumanEval_31_is_prime(INT64_C(1)), false));
assert(he_eq_c62748c92c(he_HumanEval_31_is_prime(INT64_C(5)), true));
assert(he_eq_c62748c92c(he_HumanEval_31_is_prime(INT64_C(11)), true));
assert(he_eq_c62748c92c(he_HumanEval_31_is_prime(INT64_C(17)), true));
assert(he_eq_c62748c92c(he_HumanEval_31_is_prime(INT64_C(85)), false));
assert(he_eq_c62748c92c(he_HumanEval_31_is_prime(INT64_C(77)), false));
assert(he_eq_c62748c92c(he_HumanEval_31_is_prime(INT64_C(255379)), false));
return 0;
}