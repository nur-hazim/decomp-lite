#include "he_HumanEval_36_fizz_buzz.c"
#undef NDEBUG
#include <assert.h>
static bool he_eq_5f30e547cf(int64_t a, int64_t b) { return a == b; }
int main(void) {
assert(he_eq_5f30e547cf(he_HumanEval_36_fizz_buzz(INT64_C(50)), INT64_C(0)));
assert(he_eq_5f30e547cf(he_HumanEval_36_fizz_buzz(INT64_C(78)), INT64_C(2)));
assert(he_eq_5f30e547cf(he_HumanEval_36_fizz_buzz(INT64_C(79)), INT64_C(3)));
assert(he_eq_5f30e547cf(he_HumanEval_36_fizz_buzz(INT64_C(100)), INT64_C(3)));
assert(he_eq_5f30e547cf(he_HumanEval_36_fizz_buzz(INT64_C(200)), INT64_C(6)));
assert(he_eq_5f30e547cf(he_HumanEval_36_fizz_buzz(INT64_C(4000)), INT64_C(192)));
assert(he_eq_5f30e547cf(he_HumanEval_36_fizz_buzz(INT64_C(10000)), INT64_C(639)));
assert(he_eq_5f30e547cf(he_HumanEval_36_fizz_buzz(INT64_C(100000)), INT64_C(8026)));
return 0;
}