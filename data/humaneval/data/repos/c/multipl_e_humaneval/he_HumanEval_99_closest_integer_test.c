#include "he_HumanEval_99_closest_integer.c"
#undef NDEBUG
#include <assert.h>
static bool he_eq_cece7a04c1(char * a, char * b) { return a && b && strcmp(a,b)==0; }
static bool he_eq_5f30e547cf(int64_t a, int64_t b) { return a == b; }
int main(void) {
assert(he_eq_5f30e547cf(he_HumanEval_99_closest_integer("\061\060"), INT64_C(10)));
assert(he_eq_5f30e547cf(he_HumanEval_99_closest_integer("\061\064\056\065"), INT64_C(15)));
assert(he_eq_5f30e547cf(he_HumanEval_99_closest_integer("\055\061\065\056\065"), (-INT64_C(16))));
assert(he_eq_5f30e547cf(he_HumanEval_99_closest_integer("\061\065\056\063"), INT64_C(15)));
assert(he_eq_5f30e547cf(he_HumanEval_99_closest_integer("\060"), INT64_C(0)));
return 0;
}