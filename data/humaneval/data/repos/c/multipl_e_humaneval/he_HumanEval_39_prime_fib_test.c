#include "he_HumanEval_39_prime_fib.c"
#undef NDEBUG
#include <assert.h>
static bool he_eq_5f30e547cf(int64_t a, int64_t b) { return a == b; }
int main(void) {
assert(he_eq_5f30e547cf(he_HumanEval_39_prime_fib(INT64_C(1)), INT64_C(2)));
assert(he_eq_5f30e547cf(he_HumanEval_39_prime_fib(INT64_C(2)), INT64_C(3)));
assert(he_eq_5f30e547cf(he_HumanEval_39_prime_fib(INT64_C(3)), INT64_C(5)));
assert(he_eq_5f30e547cf(he_HumanEval_39_prime_fib(INT64_C(4)), INT64_C(13)));
assert(he_eq_5f30e547cf(he_HumanEval_39_prime_fib(INT64_C(5)), INT64_C(89)));
assert(he_eq_5f30e547cf(he_HumanEval_39_prime_fib(INT64_C(6)), INT64_C(233)));
assert(he_eq_5f30e547cf(he_HumanEval_39_prime_fib(INT64_C(7)), INT64_C(1597)));
assert(he_eq_5f30e547cf(he_HumanEval_39_prime_fib(INT64_C(8)), INT64_C(28657)));
assert(he_eq_5f30e547cf(he_HumanEval_39_prime_fib(INT64_C(9)), INT64_C(514229)));
assert(he_eq_5f30e547cf(he_HumanEval_39_prime_fib(INT64_C(10)), INT64_C(433494437)));
return 0;
}