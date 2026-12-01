#include "he_HumanEval_53_add.c"
#undef NDEBUG
#include <assert.h>
static bool he_eq_5f30e547cf(int64_t a, int64_t b) { return a == b; }
int main(void) {
assert(he_eq_5f30e547cf(he_HumanEval_53_add(INT64_C(0),INT64_C(1)), INT64_C(1)));
assert(he_eq_5f30e547cf(he_HumanEval_53_add(INT64_C(1),INT64_C(0)), INT64_C(1)));
assert(he_eq_5f30e547cf(he_HumanEval_53_add(INT64_C(2),INT64_C(3)), INT64_C(5)));
assert(he_eq_5f30e547cf(he_HumanEval_53_add(INT64_C(5),INT64_C(7)), INT64_C(12)));
assert(he_eq_5f30e547cf(he_HumanEval_53_add(INT64_C(7),INT64_C(5)), INT64_C(12)));
return 0;
}