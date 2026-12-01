#include "he_HumanEval_2_truncate_number.c"
#undef NDEBUG
#include <assert.h>
static bool he_eq_c3d1a26038(double a, double b) { return a == b; }
int main(void) {
assert(he_eq_c3d1a26038(he_HumanEval_2_truncate_number(3.5), 0.5));
assert(he_eq_c3d1a26038(he_HumanEval_2_truncate_number(1.25), 0.25));
assert(he_eq_c3d1a26038(he_HumanEval_2_truncate_number(123.0), 0.0));
return 0;
}