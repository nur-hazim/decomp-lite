#include "he_HumanEval_44_change_base.c"
#undef NDEBUG
#include <assert.h>
static bool he_eq_5f30e547cf(int64_t a, int64_t b) { return a == b; }
static bool he_eq_cece7a04c1(char * a, char * b) { return a && b && strcmp(a,b)==0; }
int main(void) {
assert(he_eq_cece7a04c1(he_HumanEval_44_change_base(INT64_C(8),INT64_C(3)), "\062\062"));
assert(he_eq_cece7a04c1(he_HumanEval_44_change_base(INT64_C(9),INT64_C(3)), "\061\060\060"));
assert(he_eq_cece7a04c1(he_HumanEval_44_change_base(INT64_C(234),INT64_C(2)), "\061\061\061\060\061\060\061\060"));
assert(he_eq_cece7a04c1(he_HumanEval_44_change_base(INT64_C(16),INT64_C(2)), "\061\060\060\060\060"));
assert(he_eq_cece7a04c1(he_HumanEval_44_change_base(INT64_C(8),INT64_C(2)), "\061\060\060\060"));
assert(he_eq_cece7a04c1(he_HumanEval_44_change_base(INT64_C(7),INT64_C(2)), "\061\061\061"));
assert(he_eq_cece7a04c1(he_HumanEval_44_change_base(INT64_C(2),INT64_C(3)), "\062"));
assert(he_eq_cece7a04c1(he_HumanEval_44_change_base(INT64_C(3),INT64_C(4)), "\063"));
assert(he_eq_cece7a04c1(he_HumanEval_44_change_base(INT64_C(4),INT64_C(5)), "\064"));
assert(he_eq_cece7a04c1(he_HumanEval_44_change_base(INT64_C(5),INT64_C(6)), "\065"));
assert(he_eq_cece7a04c1(he_HumanEval_44_change_base(INT64_C(6),INT64_C(7)), "\066"));
assert(he_eq_cece7a04c1(he_HumanEval_44_change_base(INT64_C(7),INT64_C(8)), "\067"));
return 0;
}