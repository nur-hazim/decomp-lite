#include "he_HumanEval_45_triangle_area.c"
#undef NDEBUG
#include <assert.h>
static bool he_eq_5f30e547cf(int64_t a, int64_t b) { return a == b; }
static bool he_eq_c3d1a26038(double a, double b) { return a == b; }
int main(void) {
assert(he_eq_c3d1a26038(he_HumanEval_45_triangle_area(INT64_C(5),INT64_C(3)), 7.5));
assert(he_eq_c3d1a26038(he_HumanEval_45_triangle_area(INT64_C(2),INT64_C(2)), 2.0));
assert(he_eq_c3d1a26038(he_HumanEval_45_triangle_area(INT64_C(10),INT64_C(8)), 40.0));
return 0;
}