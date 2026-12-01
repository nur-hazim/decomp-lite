#include "he_HumanEval_86_anti_shuffle.c"
#undef NDEBUG
#include <assert.h>
static bool he_eq_cece7a04c1(char * a, char * b) { return a && b && strcmp(a,b)==0; }
int main(void) {
assert(he_eq_cece7a04c1(he_HumanEval_86_anti_shuffle("\110\151"), "\110\151"));
assert(he_eq_cece7a04c1(he_HumanEval_86_anti_shuffle("\150\145\154\154\157"), "\145\150\154\154\157"));
assert(he_eq_cece7a04c1(he_HumanEval_86_anti_shuffle("\156\165\155\142\145\162"), "\142\145\155\156\162\165"));
assert(he_eq_cece7a04c1(he_HumanEval_86_anti_shuffle("\141\142\143\144"), "\141\142\143\144"));
assert(he_eq_cece7a04c1(he_HumanEval_86_anti_shuffle("\110\145\154\154\157\040\127\157\162\154\144\041\041\041"), "\110\145\154\154\157\040\041\041\041\127\144\154\157\162"));
assert(he_eq_cece7a04c1(he_HumanEval_86_anti_shuffle(""), ""));
assert(he_eq_cece7a04c1(he_HumanEval_86_anti_shuffle("\110\151\056\040\115\171\040\156\141\155\145\040\151\163\040\115\151\163\164\145\162\040\122\157\142\157\164\056\040\110\157\167\040\141\162\145\040\171\157\165\077"), "\056\110\151\040\115\171\040\141\145\155\156\040\151\163\040\115\145\151\162\163\164\040\056\122\142\157\157\164\040\110\157\167\040\141\145\162\040\077\157\165\171"));
return 0;
}