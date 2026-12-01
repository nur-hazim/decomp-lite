#include "he_HumanEval_150_x_or_y.c"
#undef NDEBUG
#include <assert.h>
static bool he_eq_5f30e547cf(int64_t a, int64_t b) { return a == b; }
int main(void) {
assert(he_eq_5f30e547cf(he_HumanEval_150_x_or_y(INT64_C(7),INT64_C(34),INT64_C(12)), INT64_C(34)));
assert(he_eq_5f30e547cf(he_HumanEval_150_x_or_y(INT64_C(15),INT64_C(8),INT64_C(5)), INT64_C(5)));
assert(he_eq_5f30e547cf(he_HumanEval_150_x_or_y(INT64_C(3),INT64_C(33),INT64_C(5212)), INT64_C(33)));
assert(he_eq_5f30e547cf(he_HumanEval_150_x_or_y(INT64_C(1259),INT64_C(3),INT64_C(52)), INT64_C(3)));
assert(he_eq_5f30e547cf(he_HumanEval_150_x_or_y(INT64_C(7919),(-INT64_C(1)),INT64_C(12)), (-INT64_C(1))));
assert(he_eq_5f30e547cf(he_HumanEval_150_x_or_y(INT64_C(3609),INT64_C(1245),INT64_C(583)), INT64_C(583)));
assert(he_eq_5f30e547cf(he_HumanEval_150_x_or_y(INT64_C(91),INT64_C(56),INT64_C(129)), INT64_C(129)));
assert(he_eq_5f30e547cf(he_HumanEval_150_x_or_y(INT64_C(6),INT64_C(34),INT64_C(1234)), INT64_C(1234)));
assert(he_eq_5f30e547cf(he_HumanEval_150_x_or_y(INT64_C(1),INT64_C(2),INT64_C(0)), INT64_C(0)));
assert(he_eq_5f30e547cf(he_HumanEval_150_x_or_y(INT64_C(2),INT64_C(2),INT64_C(0)), INT64_C(2)));
return 0;
}