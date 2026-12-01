#include "he_HumanEval_78_hex_key.c"
#undef NDEBUG
#include <assert.h>
static bool he_eq_cece7a04c1(char * a, char * b) { return a && b && strcmp(a,b)==0; }
static bool he_eq_5f30e547cf(int64_t a, int64_t b) { return a == b; }
int main(void) {
assert(he_eq_5f30e547cf(he_HumanEval_78_hex_key("\101\102"), INT64_C(1)));
assert(he_eq_5f30e547cf(he_HumanEval_78_hex_key("\061\060\067\067\105"), INT64_C(2)));
assert(he_eq_5f30e547cf(he_HumanEval_78_hex_key("\101\102\105\104\061\101\063\063"), INT64_C(4)));
assert(he_eq_5f30e547cf(he_HumanEval_78_hex_key("\062\060\062\060"), INT64_C(2)));
assert(he_eq_5f30e547cf(he_HumanEval_78_hex_key("\061\062\063\064\065\066\067\070\071\101\102\103\104\105\106\060"), INT64_C(6)));
assert(he_eq_5f30e547cf(he_HumanEval_78_hex_key("\061\061\062\062\063\063\064\064\065\065\066\066\067\067\070\070\071\071\101\101\102\102\103\103\104\104\105\105\106\106\060\060"), INT64_C(12)));
return 0;
}