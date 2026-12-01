#include "he_HumanEval_91_is_bored.c"
#undef NDEBUG
#include <assert.h>
static bool he_eq_cece7a04c1(char * a, char * b) { return a && b && strcmp(a,b)==0; }
static bool he_eq_5f30e547cf(int64_t a, int64_t b) { return a == b; }
int main(void) {
assert(he_eq_5f30e547cf(he_HumanEval_91_is_bored("\110\145\154\154\157\040\167\157\162\154\144"), INT64_C(0)));
assert(he_eq_5f30e547cf(he_HumanEval_91_is_bored("\111\163\040\164\150\145\040\163\153\171\040\142\154\165\145\077"), INT64_C(0)));
assert(he_eq_5f30e547cf(he_HumanEval_91_is_bored("\111\040\154\157\166\145\040\111\164\040\041"), INT64_C(1)));
assert(he_eq_5f30e547cf(he_HumanEval_91_is_bored("\142\111\164"), INT64_C(0)));
assert(he_eq_5f30e547cf(he_HumanEval_91_is_bored("\111\040\146\145\145\154\040\147\157\157\144\040\164\157\144\141\171\056\040\111\040\167\151\154\154\040\142\145\040\160\162\157\144\165\143\164\151\166\145\056\040\167\151\154\154\040\153\151\154\154\040\111\164"), INT64_C(2)));
assert(he_eq_5f30e547cf(he_HumanEval_91_is_bored("\131\157\165\040\141\156\144\040\111\040\141\162\145\040\147\157\151\156\147\040\146\157\162\040\141\040\167\141\154\153"), INT64_C(0)));
return 0;
}