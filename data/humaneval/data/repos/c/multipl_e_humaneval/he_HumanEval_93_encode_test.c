#include "he_HumanEval_93_encode.c"
#undef NDEBUG
#include <assert.h>
static bool he_eq_cece7a04c1(char * a, char * b) { return a && b && strcmp(a,b)==0; }
int main(void) {
assert(he_eq_cece7a04c1(he_HumanEval_93_encode("\124\105\123\124"), "\164\147\163\164"));
assert(he_eq_cece7a04c1(he_HumanEval_93_encode("\115\165\144\141\163\151\162"), "\155\127\104\103\123\113\122"));
assert(he_eq_cece7a04c1(he_HumanEval_93_encode("\131\105\123"), "\171\147\163"));
assert(he_eq_cece7a04c1(he_HumanEval_93_encode("\124\150\151\163\040\151\163\040\141\040\155\145\163\163\141\147\145"), "\164\110\113\123\040\113\123\040\103\040\115\107\123\123\103\107\107"));
assert(he_eq_cece7a04c1(he_HumanEval_93_encode("\111\040\104\157\116\164\040\113\156\117\167\040\127\150\101\164\040\164\117\040\127\162\111\164\105"), "\153\040\144\121\156\124\040\153\116\161\127\040\167\110\143\124\040\124\161\040\167\122\153\124\147"));
return 0;
}