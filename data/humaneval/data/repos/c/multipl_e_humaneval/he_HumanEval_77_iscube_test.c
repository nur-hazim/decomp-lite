#include "he_HumanEval_77_iscube.c"
#undef NDEBUG
#include <assert.h>
static bool he_eq_5f30e547cf(int64_t a, int64_t b) { return a == b; }
static bool he_eq_c62748c92c(bool a, bool b) { return a == b; }
int main(void) {
assert(he_eq_c62748c92c(he_HumanEval_77_iscube(INT64_C(1)), true));
assert(he_eq_c62748c92c(he_HumanEval_77_iscube(INT64_C(2)), false));
assert(he_eq_c62748c92c(he_HumanEval_77_iscube((-INT64_C(1))), true));
assert(he_eq_c62748c92c(he_HumanEval_77_iscube(INT64_C(64)), true));
assert(he_eq_c62748c92c(he_HumanEval_77_iscube(INT64_C(180)), false));
assert(he_eq_c62748c92c(he_HumanEval_77_iscube(INT64_C(1000)), true));
assert(he_eq_c62748c92c(he_HumanEval_77_iscube(INT64_C(0)), true));
assert(he_eq_c62748c92c(he_HumanEval_77_iscube(INT64_C(1729)), false));
return 0;
}