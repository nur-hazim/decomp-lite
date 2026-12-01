#include "he_HumanEval_16_count_distinct_characters.c"
#undef NDEBUG
#include <assert.h>
static bool he_eq_cece7a04c1(char * a, char * b) { return a && b && strcmp(a,b)==0; }
static bool he_eq_5f30e547cf(int64_t a, int64_t b) { return a == b; }
int main(void) {
assert(he_eq_5f30e547cf(he_HumanEval_16_count_distinct_characters(""), INT64_C(0)));
assert(he_eq_5f30e547cf(he_HumanEval_16_count_distinct_characters("\141\142\143\144\145"), INT64_C(5)));
assert(he_eq_5f30e547cf(he_HumanEval_16_count_distinct_characters("\141\142\143\144\145\143\141\144\145\103\101\104\105"), INT64_C(5)));
assert(he_eq_5f30e547cf(he_HumanEval_16_count_distinct_characters("\141\141\141\141\101\101\101\101\141\141\141\141"), INT64_C(1)));
assert(he_eq_5f30e547cf(he_HumanEval_16_count_distinct_characters("\112\145\162\162\171\040\152\105\122\122\131\040\112\145\122\122\122\131"), INT64_C(5)));
return 0;
}