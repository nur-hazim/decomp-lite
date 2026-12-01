#include "he_HumanEval_83_starts_one_ends.c"
#undef NDEBUG
#include <assert.h>
static bool he_eq_5f30e547cf(int64_t a, int64_t b) { return a == b; }
int main(void) {
assert(he_eq_5f30e547cf(he_HumanEval_83_starts_one_ends(INT64_C(1)), INT64_C(1)));
assert(he_eq_5f30e547cf(he_HumanEval_83_starts_one_ends(INT64_C(2)), INT64_C(18)));
assert(he_eq_5f30e547cf(he_HumanEval_83_starts_one_ends(INT64_C(3)), INT64_C(180)));
assert(he_eq_5f30e547cf(he_HumanEval_83_starts_one_ends(INT64_C(4)), INT64_C(1800)));
assert(he_eq_5f30e547cf(he_HumanEval_83_starts_one_ends(INT64_C(5)), INT64_C(18000)));
return 0;
}