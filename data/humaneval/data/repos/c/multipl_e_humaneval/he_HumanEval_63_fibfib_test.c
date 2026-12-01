#include "he_HumanEval_63_fibfib.c"
#undef NDEBUG
#include <assert.h>
static bool he_eq_5f30e547cf(int64_t a, int64_t b) { return a == b; }
int main(void) {
assert(he_eq_5f30e547cf(he_HumanEval_63_fibfib(INT64_C(2)), INT64_C(1)));
assert(he_eq_5f30e547cf(he_HumanEval_63_fibfib(INT64_C(1)), INT64_C(0)));
assert(he_eq_5f30e547cf(he_HumanEval_63_fibfib(INT64_C(5)), INT64_C(4)));
assert(he_eq_5f30e547cf(he_HumanEval_63_fibfib(INT64_C(8)), INT64_C(24)));
assert(he_eq_5f30e547cf(he_HumanEval_63_fibfib(INT64_C(10)), INT64_C(81)));
assert(he_eq_5f30e547cf(he_HumanEval_63_fibfib(INT64_C(12)), INT64_C(274)));
assert(he_eq_5f30e547cf(he_HumanEval_63_fibfib(INT64_C(14)), INT64_C(927)));
return 0;
}