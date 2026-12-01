#include "he_HumanEval_161_solve.c"
#undef NDEBUG
#include <assert.h>
static bool he_eq_cece7a04c1(char * a, char * b) { return a && b && strcmp(a,b)==0; }
int main(void) {
assert(he_eq_cece7a04c1(he_HumanEval_161_solve("\101\163\104\146"), "\141\123\144\106"));
assert(he_eq_cece7a04c1(he_HumanEval_161_solve("\061\062\063\064"), "\064\063\062\061"));
assert(he_eq_cece7a04c1(he_HumanEval_161_solve("\141\142"), "\101\102"));
assert(he_eq_cece7a04c1(he_HumanEval_161_solve("\043\141\100\103"), "\043\101\100\143"));
assert(he_eq_cece7a04c1(he_HumanEval_161_solve("\043\101\163\144\146\127\136\064\065"), "\043\141\123\104\106\167\136\064\065"));
assert(he_eq_cece7a04c1(he_HumanEval_161_solve("\043\066\100\062"), "\062\100\066\043"));
assert(he_eq_cece7a04c1(he_HumanEval_161_solve("\043\044\141\136\104"), "\043\044\101\136\144"));
assert(he_eq_cece7a04c1(he_HumanEval_161_solve("\043\143\143\143"), "\043\103\103\103"));
return 0;
}