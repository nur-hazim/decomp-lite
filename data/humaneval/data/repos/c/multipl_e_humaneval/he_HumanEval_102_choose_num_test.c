#include "he_HumanEval_102_choose_num.c"
#undef NDEBUG
#include <assert.h>
static bool he_eq_5f30e547cf(int64_t a, int64_t b) { return a == b; }
int main(void) {
assert(he_eq_5f30e547cf(he_HumanEval_102_choose_num(INT64_C(12),INT64_C(15)), INT64_C(14)));
assert(he_eq_5f30e547cf(he_HumanEval_102_choose_num(INT64_C(13),INT64_C(12)), (-INT64_C(1))));
assert(he_eq_5f30e547cf(he_HumanEval_102_choose_num(INT64_C(33),INT64_C(12354)), INT64_C(12354)));
assert(he_eq_5f30e547cf(he_HumanEval_102_choose_num(INT64_C(5234),INT64_C(5233)), (-INT64_C(1))));
assert(he_eq_5f30e547cf(he_HumanEval_102_choose_num(INT64_C(6),INT64_C(29)), INT64_C(28)));
assert(he_eq_5f30e547cf(he_HumanEval_102_choose_num(INT64_C(27),INT64_C(10)), (-INT64_C(1))));
assert(he_eq_5f30e547cf(he_HumanEval_102_choose_num(INT64_C(7),INT64_C(7)), (-INT64_C(1))));
assert(he_eq_5f30e547cf(he_HumanEval_102_choose_num(INT64_C(546),INT64_C(546)), INT64_C(546)));
return 0;
}