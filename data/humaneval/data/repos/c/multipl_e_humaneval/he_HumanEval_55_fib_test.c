#include "he_HumanEval_55_fib.c"
#undef NDEBUG
#include <assert.h>
static bool he_eq_5f30e547cf(int64_t a, int64_t b) { return a == b; }
int main(void) {
assert(he_eq_5f30e547cf(he_HumanEval_55_fib(INT64_C(10)), INT64_C(55)));
assert(he_eq_5f30e547cf(he_HumanEval_55_fib(INT64_C(1)), INT64_C(1)));
assert(he_eq_5f30e547cf(he_HumanEval_55_fib(INT64_C(8)), INT64_C(21)));
assert(he_eq_5f30e547cf(he_HumanEval_55_fib(INT64_C(11)), INT64_C(89)));
assert(he_eq_5f30e547cf(he_HumanEval_55_fib(INT64_C(12)), INT64_C(144)));
return 0;
}