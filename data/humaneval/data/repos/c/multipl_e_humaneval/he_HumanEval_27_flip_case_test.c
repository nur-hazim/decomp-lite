#include "he_HumanEval_27_flip_case.c"
#undef NDEBUG
#include <assert.h>
static bool he_eq_cece7a04c1(char * a, char * b) { return a && b && strcmp(a,b)==0; }
int main(void) {
assert(he_eq_cece7a04c1(he_HumanEval_27_flip_case(""), ""));
assert(he_eq_cece7a04c1(he_HumanEval_27_flip_case("\110\145\154\154\157\041"), "\150\105\114\114\117\041"));
assert(he_eq_cece7a04c1(he_HumanEval_27_flip_case("\124\150\145\163\145\040\166\151\157\154\145\156\164\040\144\145\154\151\147\150\164\163\040\150\141\166\145\040\166\151\157\154\145\156\164\040\145\156\144\163"), "\164\110\105\123\105\040\126\111\117\114\105\116\124\040\104\105\114\111\107\110\124\123\040\110\101\126\105\040\126\111\117\114\105\116\124\040\105\116\104\123"));
return 0;
}