#include "he_HumanEval_24_largest_divisor.c"
#undef NDEBUG
#include <assert.h>
static bool he_eq_5f30e547cf(int64_t a, int64_t b) { return a == b; }
int main(void) {
assert(he_eq_5f30e547cf(he_HumanEval_24_largest_divisor(INT64_C(3)), INT64_C(1)));
assert(he_eq_5f30e547cf(he_HumanEval_24_largest_divisor(INT64_C(7)), INT64_C(1)));
assert(he_eq_5f30e547cf(he_HumanEval_24_largest_divisor(INT64_C(10)), INT64_C(5)));
assert(he_eq_5f30e547cf(he_HumanEval_24_largest_divisor(INT64_C(100)), INT64_C(50)));
assert(he_eq_5f30e547cf(he_HumanEval_24_largest_divisor(INT64_C(49)), INT64_C(7)));
return 0;
}