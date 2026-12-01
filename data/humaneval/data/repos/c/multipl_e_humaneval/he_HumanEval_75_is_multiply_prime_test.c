#include "he_HumanEval_75_is_multiply_prime.c"
#undef NDEBUG
#include <assert.h>
static bool he_eq_5f30e547cf(int64_t a, int64_t b) { return a == b; }
static bool he_eq_c62748c92c(bool a, bool b) { return a == b; }
int main(void) {
assert(he_eq_c62748c92c(he_HumanEval_75_is_multiply_prime(INT64_C(5)), false));
assert(he_eq_c62748c92c(he_HumanEval_75_is_multiply_prime(INT64_C(30)), true));
assert(he_eq_c62748c92c(he_HumanEval_75_is_multiply_prime(INT64_C(8)), true));
assert(he_eq_c62748c92c(he_HumanEval_75_is_multiply_prime(INT64_C(10)), false));
assert(he_eq_c62748c92c(he_HumanEval_75_is_multiply_prime(INT64_C(125)), true));
assert(he_eq_c62748c92c(he_HumanEval_75_is_multiply_prime(INT64_C(105)), true));
assert(he_eq_c62748c92c(he_HumanEval_75_is_multiply_prime(INT64_C(126)), false));
assert(he_eq_c62748c92c(he_HumanEval_75_is_multiply_prime(INT64_C(729)), false));
assert(he_eq_c62748c92c(he_HumanEval_75_is_multiply_prime(INT64_C(891)), false));
assert(he_eq_c62748c92c(he_HumanEval_75_is_multiply_prime(INT64_C(1001)), true));
return 0;
}