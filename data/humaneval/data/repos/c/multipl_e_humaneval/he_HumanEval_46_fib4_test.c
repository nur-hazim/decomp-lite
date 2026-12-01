#include "he_HumanEval_46_fib4.c"
#undef NDEBUG
#include <assert.h>
static bool he_eq_5f30e547cf(int64_t a, int64_t b) { return a == b; }
int main(void) {
assert(he_eq_5f30e547cf(he_HumanEval_46_fib4(INT64_C(5)), INT64_C(4)));
assert(he_eq_5f30e547cf(he_HumanEval_46_fib4(INT64_C(8)), INT64_C(28)));
assert(he_eq_5f30e547cf(he_HumanEval_46_fib4(INT64_C(10)), INT64_C(104)));
assert(he_eq_5f30e547cf(he_HumanEval_46_fib4(INT64_C(12)), INT64_C(386)));
return 0;
}