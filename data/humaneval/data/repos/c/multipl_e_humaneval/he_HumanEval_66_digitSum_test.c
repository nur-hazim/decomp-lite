#include "he_HumanEval_66_digitSum.c"
#undef NDEBUG
#include <assert.h>
static bool he_eq_cece7a04c1(char * a, char * b) { return a && b && strcmp(a,b)==0; }
static bool he_eq_5f30e547cf(int64_t a, int64_t b) { return a == b; }
int main(void) {
assert(he_eq_5f30e547cf(he_HumanEval_66_digitSum(""), INT64_C(0)));
assert(he_eq_5f30e547cf(he_HumanEval_66_digitSum("\141\142\101\102"), INT64_C(131)));
assert(he_eq_5f30e547cf(he_HumanEval_66_digitSum("\141\142\143\103\144"), INT64_C(67)));
assert(he_eq_5f30e547cf(he_HumanEval_66_digitSum("\150\145\154\154\157\105"), INT64_C(69)));
assert(he_eq_5f30e547cf(he_HumanEval_66_digitSum("\167\157\101\162\102\154\144"), INT64_C(131)));
assert(he_eq_5f30e547cf(he_HumanEval_66_digitSum("\141\101\141\141\141\130\141"), INT64_C(153)));
assert(he_eq_5f30e547cf(he_HumanEval_66_digitSum("\040\110\157\167\040\141\162\145\040\171\117\165\077"), INT64_C(151)));
assert(he_eq_5f30e547cf(he_HumanEval_66_digitSum("\131\157\165\040\141\162\105\040\126\145\162\171\040\123\155\141\162\164"), INT64_C(327)));
return 0;
}