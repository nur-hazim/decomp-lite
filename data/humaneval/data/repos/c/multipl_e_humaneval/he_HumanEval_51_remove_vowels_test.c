#include "he_HumanEval_51_remove_vowels.c"
#undef NDEBUG
#include <assert.h>
static bool he_eq_cece7a04c1(char * a, char * b) { return a && b && strcmp(a,b)==0; }
int main(void) {
assert(he_eq_cece7a04c1(he_HumanEval_51_remove_vowels(""), ""));
assert(he_eq_cece7a04c1(he_HumanEval_51_remove_vowels("\141\142\143\144\145\146\012\147\150\151\152\153\154\155"), "\142\143\144\146\012\147\150\152\153\154\155"));
assert(he_eq_cece7a04c1(he_HumanEval_51_remove_vowels("\146\145\144\143\142\141"), "\146\144\143\142"));
assert(he_eq_cece7a04c1(he_HumanEval_51_remove_vowels("\145\145\145\145\145"), ""));
assert(he_eq_cece7a04c1(he_HumanEval_51_remove_vowels("\141\143\102\101\101"), "\143\102"));
assert(he_eq_cece7a04c1(he_HumanEval_51_remove_vowels("\105\143\102\117\117"), "\143\102"));
assert(he_eq_cece7a04c1(he_HumanEval_51_remove_vowels("\171\142\143\144"), "\171\142\143\144"));
return 0;
}