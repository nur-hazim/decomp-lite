#include "he_HumanEval_71_triangle_area.c"
#undef NDEBUG
#include <assert.h>
static bool he_eq_5f30e547cf(int64_t a, int64_t b) { return a == b; }
static bool he_eq_c3d1a26038(double a, double b) { return a == b; }
int main(void) {
assert(he_eq_c3d1a26038(he_HumanEval_71_triangle_area(INT64_C(3),INT64_C(4),INT64_C(5)), 6.0));
assert(he_eq_c3d1a26038(he_HumanEval_71_triangle_area(INT64_C(1),INT64_C(2),INT64_C(10)), -1.0));
assert(he_eq_c3d1a26038(he_HumanEval_71_triangle_area(INT64_C(4),INT64_C(8),INT64_C(5)), 8.18));
assert(he_eq_c3d1a26038(he_HumanEval_71_triangle_area(INT64_C(2),INT64_C(2),INT64_C(2)), 1.73));
assert(he_eq_c3d1a26038(he_HumanEval_71_triangle_area(INT64_C(1),INT64_C(2),INT64_C(3)), -1.0));
assert(he_eq_c3d1a26038(he_HumanEval_71_triangle_area(INT64_C(10),INT64_C(5),INT64_C(7)), 16.25));
assert(he_eq_c3d1a26038(he_HumanEval_71_triangle_area(INT64_C(2),INT64_C(6),INT64_C(3)), -1.0));
assert(he_eq_c3d1a26038(he_HumanEval_71_triangle_area(INT64_C(1),INT64_C(1),INT64_C(1)), 0.43));
assert(he_eq_c3d1a26038(he_HumanEval_71_triangle_area(INT64_C(2),INT64_C(2),INT64_C(10)), -1.0));
return 0;
}