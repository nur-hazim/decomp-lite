#include "he_HumanEval_157_right_angle_triangle.c"
#undef NDEBUG
#include <assert.h>
static bool he_eq_5f30e547cf(int64_t a, int64_t b) { return a == b; }
static bool he_eq_c62748c92c(bool a, bool b) { return a == b; }
int main(void) {
assert(he_eq_c62748c92c(he_HumanEval_157_right_angle_triangle(INT64_C(3),INT64_C(4),INT64_C(5)), true));
assert(he_eq_c62748c92c(he_HumanEval_157_right_angle_triangle(INT64_C(1),INT64_C(2),INT64_C(3)), false));
assert(he_eq_c62748c92c(he_HumanEval_157_right_angle_triangle(INT64_C(10),INT64_C(6),INT64_C(8)), true));
assert(he_eq_c62748c92c(he_HumanEval_157_right_angle_triangle(INT64_C(2),INT64_C(2),INT64_C(2)), false));
assert(he_eq_c62748c92c(he_HumanEval_157_right_angle_triangle(INT64_C(7),INT64_C(24),INT64_C(25)), true));
assert(he_eq_c62748c92c(he_HumanEval_157_right_angle_triangle(INT64_C(10),INT64_C(5),INT64_C(7)), false));
assert(he_eq_c62748c92c(he_HumanEval_157_right_angle_triangle(INT64_C(5),INT64_C(12),INT64_C(13)), true));
assert(he_eq_c62748c92c(he_HumanEval_157_right_angle_triangle(INT64_C(15),INT64_C(8),INT64_C(17)), true));
assert(he_eq_c62748c92c(he_HumanEval_157_right_angle_triangle(INT64_C(48),INT64_C(55),INT64_C(73)), true));
assert(he_eq_c62748c92c(he_HumanEval_157_right_angle_triangle(INT64_C(1),INT64_C(1),INT64_C(1)), false));
assert(he_eq_c62748c92c(he_HumanEval_157_right_angle_triangle(INT64_C(2),INT64_C(2),INT64_C(10)), false));
return 0;
}