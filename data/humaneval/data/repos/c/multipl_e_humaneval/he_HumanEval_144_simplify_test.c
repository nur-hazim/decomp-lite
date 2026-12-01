#include "he_HumanEval_144_simplify.c"
#undef NDEBUG
#include <assert.h>
static bool he_eq_cece7a04c1(char * a, char * b) { return a && b && strcmp(a,b)==0; }
static bool he_eq_c62748c92c(bool a, bool b) { return a == b; }
int main(void) {
assert(he_eq_c62748c92c(he_HumanEval_144_simplify("\061\057\065","\065\057\061"), true));
assert(he_eq_c62748c92c(he_HumanEval_144_simplify("\061\057\066","\062\057\061"), false));
assert(he_eq_c62748c92c(he_HumanEval_144_simplify("\065\057\061","\063\057\061"), true));
assert(he_eq_c62748c92c(he_HumanEval_144_simplify("\067\057\061\060","\061\060\057\062"), false));
assert(he_eq_c62748c92c(he_HumanEval_144_simplify("\062\057\061\060","\065\060\057\061\060"), true));
assert(he_eq_c62748c92c(he_HumanEval_144_simplify("\067\057\062","\064\057\062"), true));
assert(he_eq_c62748c92c(he_HumanEval_144_simplify("\061\061\057\066","\066\057\061"), true));
assert(he_eq_c62748c92c(he_HumanEval_144_simplify("\062\057\063","\065\057\062"), false));
assert(he_eq_c62748c92c(he_HumanEval_144_simplify("\065\057\062","\063\057\065"), false));
assert(he_eq_c62748c92c(he_HumanEval_144_simplify("\062\057\064","\070\057\064"), true));
assert(he_eq_c62748c92c(he_HumanEval_144_simplify("\062\057\064","\064\057\062"), true));
assert(he_eq_c62748c92c(he_HumanEval_144_simplify("\061\057\065","\065\057\061"), true));
assert(he_eq_c62748c92c(he_HumanEval_144_simplify("\061\057\065","\061\057\065"), false));
return 0;
}