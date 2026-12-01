#include "he_HumanEval_118_get_closest_vowel.c"
#undef NDEBUG
#include <assert.h>
static bool he_eq_cece7a04c1(char * a, char * b) { return a && b && strcmp(a,b)==0; }
int main(void) {
assert(he_eq_cece7a04c1(he_HumanEval_118_get_closest_vowel("\171\157\147\165\162\164"), "\165"));
assert(he_eq_cece7a04c1(he_HumanEval_118_get_closest_vowel("\146\165\154\154"), "\165"));
assert(he_eq_cece7a04c1(he_HumanEval_118_get_closest_vowel("\145\141\163\171"), ""));
assert(he_eq_cece7a04c1(he_HumanEval_118_get_closest_vowel("\145\101\163\171"), ""));
assert(he_eq_cece7a04c1(he_HumanEval_118_get_closest_vowel("\141\154\151"), ""));
assert(he_eq_cece7a04c1(he_HumanEval_118_get_closest_vowel("\142\141\144"), "\141"));
assert(he_eq_cece7a04c1(he_HumanEval_118_get_closest_vowel("\155\157\163\164"), "\157"));
assert(he_eq_cece7a04c1(he_HumanEval_118_get_closest_vowel("\141\142"), ""));
assert(he_eq_cece7a04c1(he_HumanEval_118_get_closest_vowel("\142\141"), ""));
assert(he_eq_cece7a04c1(he_HumanEval_118_get_closest_vowel("\161\165\151\143\153"), ""));
assert(he_eq_cece7a04c1(he_HumanEval_118_get_closest_vowel("\141\156\151\155\145"), "\151"));
assert(he_eq_cece7a04c1(he_HumanEval_118_get_closest_vowel("\101\163\151\141"), ""));
assert(he_eq_cece7a04c1(he_HumanEval_118_get_closest_vowel("\101\142\157\166\145"), "\157"));
return 0;
}