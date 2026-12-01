#include "he_HumanEval_143_words_in_sentence.c"
#undef NDEBUG
#include <assert.h>
static bool he_eq_cece7a04c1(char * a, char * b) { return a && b && strcmp(a,b)==0; }
int main(void) {
assert(he_eq_cece7a04c1(he_HumanEval_143_words_in_sentence("\124\150\151\163\040\151\163\040\141\040\164\145\163\164"), "\151\163"));
assert(he_eq_cece7a04c1(he_HumanEval_143_words_in_sentence("\154\145\164\163\040\147\157\040\146\157\162\040\163\167\151\155\155\151\156\147"), "\147\157\040\146\157\162"));
assert(he_eq_cece7a04c1(he_HumanEval_143_words_in_sentence("\164\150\145\162\145\040\151\163\040\156\157\040\160\154\141\143\145\040\141\166\141\151\154\141\142\154\145\040\150\145\162\145"), "\164\150\145\162\145\040\151\163\040\156\157\040\160\154\141\143\145"));
assert(he_eq_cece7a04c1(he_HumanEval_143_words_in_sentence("\110\151\040\111\040\141\155\040\110\165\163\163\145\151\156"), "\110\151\040\141\155\040\110\165\163\163\145\151\156"));
assert(he_eq_cece7a04c1(he_HumanEval_143_words_in_sentence("\147\157\040\146\157\162\040\151\164"), "\147\157\040\146\157\162\040\151\164"));
assert(he_eq_cece7a04c1(he_HumanEval_143_words_in_sentence("\150\145\162\145"), ""));
assert(he_eq_cece7a04c1(he_HumanEval_143_words_in_sentence("\150\145\162\145\040\151\163"), "\151\163"));
return 0;
}