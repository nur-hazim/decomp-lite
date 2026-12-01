#include "he_HumanEval_49_modp.c"
#undef NDEBUG
#include <assert.h>
static bool he_eq_5f30e547cf(int64_t a, int64_t b) { return a == b; }
int main(void) {
assert(he_eq_5f30e547cf(he_HumanEval_49_modp(INT64_C(3),INT64_C(5)), INT64_C(3)));
assert(he_eq_5f30e547cf(he_HumanEval_49_modp(INT64_C(1101),INT64_C(101)), INT64_C(2)));
assert(he_eq_5f30e547cf(he_HumanEval_49_modp(INT64_C(0),INT64_C(101)), INT64_C(1)));
assert(he_eq_5f30e547cf(he_HumanEval_49_modp(INT64_C(3),INT64_C(11)), INT64_C(8)));
assert(he_eq_5f30e547cf(he_HumanEval_49_modp(INT64_C(100),INT64_C(101)), INT64_C(1)));
assert(he_eq_5f30e547cf(he_HumanEval_49_modp(INT64_C(30),INT64_C(5)), INT64_C(4)));
assert(he_eq_5f30e547cf(he_HumanEval_49_modp(INT64_C(31),INT64_C(5)), INT64_C(3)));
return 0;
}