#include "he_HumanEval_84_solve.c"
#undef NDEBUG
#include <assert.h>
static bool he_eq_5f30e547cf(int64_t a, int64_t b) { return a == b; }
static bool he_eq_cece7a04c1(char * a, char * b) { return a && b && strcmp(a,b)==0; }
int main(void) {
assert(he_eq_cece7a04c1(he_HumanEval_84_solve(INT64_C(1000)), "\061"));
assert(he_eq_cece7a04c1(he_HumanEval_84_solve(INT64_C(150)), "\061\061\060"));
assert(he_eq_cece7a04c1(he_HumanEval_84_solve(INT64_C(147)), "\061\061\060\060"));
assert(he_eq_cece7a04c1(he_HumanEval_84_solve(INT64_C(333)), "\061\060\060\061"));
assert(he_eq_cece7a04c1(he_HumanEval_84_solve(INT64_C(963)), "\061\060\060\061\060"));
return 0;
}