#include "he_HumanEval_15_string_sequence.c"
#undef NDEBUG
#include <assert.h>
static bool he_eq_5f30e547cf(int64_t a, int64_t b) { return a == b; }
static bool he_eq_cece7a04c1(char * a, char * b) { return a && b && strcmp(a,b)==0; }
int main(void) {
assert(he_eq_cece7a04c1(he_HumanEval_15_string_sequence(INT64_C(0)), "\060"));
assert(he_eq_cece7a04c1(he_HumanEval_15_string_sequence(INT64_C(3)), "\060\040\061\040\062\040\063"));
assert(he_eq_cece7a04c1(he_HumanEval_15_string_sequence(INT64_C(10)), "\060\040\061\040\062\040\063\040\064\040\065\040\066\040\067\040\070\040\071\040\061\060"));
return 0;
}