#include "he_HumanEval_98_count_upper.c"
#undef NDEBUG
#include <assert.h>
static bool he_eq_cece7a04c1(char * a, char * b) { return a && b && strcmp(a,b)==0; }
static bool he_eq_5f30e547cf(int64_t a, int64_t b) { return a == b; }
int main(void) {
assert(he_eq_5f30e547cf(he_HumanEval_98_count_upper("\141\102\103\144\105\146"), INT64_C(1)));
assert(he_eq_5f30e547cf(he_HumanEval_98_count_upper("\141\142\143\144\145\146\147"), INT64_C(0)));
assert(he_eq_5f30e547cf(he_HumanEval_98_count_upper("\144\102\102\105"), INT64_C(0)));
assert(he_eq_5f30e547cf(he_HumanEval_98_count_upper("\102"), INT64_C(0)));
assert(he_eq_5f30e547cf(he_HumanEval_98_count_upper("\125"), INT64_C(1)));
assert(he_eq_5f30e547cf(he_HumanEval_98_count_upper(""), INT64_C(0)));
assert(he_eq_5f30e547cf(he_HumanEval_98_count_upper("\105\105\105\105"), INT64_C(2)));
return 0;
}