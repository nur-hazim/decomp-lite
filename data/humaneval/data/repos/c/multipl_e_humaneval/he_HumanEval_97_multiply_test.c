#include "he_HumanEval_97_multiply.c"
#undef NDEBUG
#include <assert.h>
static bool he_eq_5f30e547cf(int64_t a, int64_t b) { return a == b; }
int main(void) {
assert(he_eq_5f30e547cf(he_HumanEval_97_multiply(INT64_C(148),INT64_C(412)), INT64_C(16)));
assert(he_eq_5f30e547cf(he_HumanEval_97_multiply(INT64_C(19),INT64_C(28)), INT64_C(72)));
assert(he_eq_5f30e547cf(he_HumanEval_97_multiply(INT64_C(2020),INT64_C(1851)), INT64_C(0)));
assert(he_eq_5f30e547cf(he_HumanEval_97_multiply(INT64_C(14),(-INT64_C(15))), INT64_C(20)));
assert(he_eq_5f30e547cf(he_HumanEval_97_multiply(INT64_C(76),INT64_C(67)), INT64_C(42)));
assert(he_eq_5f30e547cf(he_HumanEval_97_multiply(INT64_C(17),INT64_C(27)), INT64_C(49)));
assert(he_eq_5f30e547cf(he_HumanEval_97_multiply(INT64_C(0),INT64_C(1)), INT64_C(0)));
assert(he_eq_5f30e547cf(he_HumanEval_97_multiply(INT64_C(0),INT64_C(0)), INT64_C(0)));
return 0;
}