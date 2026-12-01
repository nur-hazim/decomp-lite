#include "he_HumanEval_59_largest_prime_factor.c"
#undef NDEBUG
#include <assert.h>
static bool he_eq_5f30e547cf(int64_t a, int64_t b) { return a == b; }
int main(void) {
assert(he_eq_5f30e547cf(he_HumanEval_59_largest_prime_factor(INT64_C(15)), INT64_C(5)));
assert(he_eq_5f30e547cf(he_HumanEval_59_largest_prime_factor(INT64_C(27)), INT64_C(3)));
assert(he_eq_5f30e547cf(he_HumanEval_59_largest_prime_factor(INT64_C(63)), INT64_C(7)));
assert(he_eq_5f30e547cf(he_HumanEval_59_largest_prime_factor(INT64_C(330)), INT64_C(11)));
assert(he_eq_5f30e547cf(he_HumanEval_59_largest_prime_factor(INT64_C(13195)), INT64_C(29)));
return 0;
}