#include "he_HumanEval_124_valid_date.c"
#undef NDEBUG
#include <assert.h>
static bool he_eq_cece7a04c1(char * a, char * b) { return a && b && strcmp(a,b)==0; }
static bool he_eq_c62748c92c(bool a, bool b) { return a == b; }
int main(void) {
assert(he_eq_c62748c92c(he_HumanEval_124_valid_date("\060\063\055\061\061\055\062\060\060\060"), true));
assert(he_eq_c62748c92c(he_HumanEval_124_valid_date("\061\065\055\060\061\055\062\060\061\062"), false));
assert(he_eq_c62748c92c(he_HumanEval_124_valid_date("\060\064\055\060\055\062\060\064\060"), false));
assert(he_eq_c62748c92c(he_HumanEval_124_valid_date("\060\066\055\060\064\055\062\060\062\060"), true));
assert(he_eq_c62748c92c(he_HumanEval_124_valid_date("\060\061\055\060\061\055\062\060\060\067"), true));
assert(he_eq_c62748c92c(he_HumanEval_124_valid_date("\060\063\055\063\062\055\062\060\061\061"), false));
assert(he_eq_c62748c92c(he_HumanEval_124_valid_date(""), false));
assert(he_eq_c62748c92c(he_HumanEval_124_valid_date("\060\064\055\063\061\055\063\060\060\060"), false));
assert(he_eq_c62748c92c(he_HumanEval_124_valid_date("\060\066\055\060\066\055\062\060\060\065"), true));
assert(he_eq_c62748c92c(he_HumanEval_124_valid_date("\062\061\055\063\061\055\062\060\060\060"), false));
assert(he_eq_c62748c92c(he_HumanEval_124_valid_date("\060\064\055\061\062\055\062\060\060\063"), true));
assert(he_eq_c62748c92c(he_HumanEval_124_valid_date("\060\064\061\062\062\060\060\063"), false));
assert(he_eq_c62748c92c(he_HumanEval_124_valid_date("\062\060\060\063\060\064\061\062"), false));
assert(he_eq_c62748c92c(he_HumanEval_124_valid_date("\062\060\060\063\055\060\064"), false));
assert(he_eq_c62748c92c(he_HumanEval_124_valid_date("\062\060\060\063\055\060\064\055\061\062"), false));
assert(he_eq_c62748c92c(he_HumanEval_124_valid_date("\060\064\055\062\060\060\063"), false));
return 0;
}