#include "he_HumanEval_154_cycpattern_check.c"
#undef NDEBUG
#include <assert.h>
static bool he_eq_cece7a04c1(char * a, char * b) { return a && b && strcmp(a,b)==0; }
static bool he_eq_c62748c92c(bool a, bool b) { return a == b; }
int main(void) {
assert(he_eq_c62748c92c(he_HumanEval_154_cycpattern_check("\170\171\172\167","\170\171\167"), false));
assert(he_eq_c62748c92c(he_HumanEval_154_cycpattern_check("\171\145\154\154\157","\145\154\154"), true));
assert(he_eq_c62748c92c(he_HumanEval_154_cycpattern_check("\167\150\141\164\164\165\160","\160\164\165\164"), false));
assert(he_eq_c62748c92c(he_HumanEval_154_cycpattern_check("\145\146\145\146","\146\145\145"), true));
assert(he_eq_c62748c92c(he_HumanEval_154_cycpattern_check("\141\142\141\142","\141\141\142\142"), false));
assert(he_eq_c62748c92c(he_HumanEval_154_cycpattern_check("\167\151\156\145\155\164\164","\164\151\156\145\155"), true));
return 0;
}