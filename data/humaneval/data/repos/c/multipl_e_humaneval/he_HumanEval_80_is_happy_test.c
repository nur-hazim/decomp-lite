#include "he_HumanEval_80_is_happy.c"
#undef NDEBUG
#include <assert.h>
static bool he_eq_cece7a04c1(char * a, char * b) { return a && b && strcmp(a,b)==0; }
static bool he_eq_c62748c92c(bool a, bool b) { return a == b; }
int main(void) {
assert(he_eq_c62748c92c(he_HumanEval_80_is_happy("\141"), false));
assert(he_eq_c62748c92c(he_HumanEval_80_is_happy("\141\141"), false));
assert(he_eq_c62748c92c(he_HumanEval_80_is_happy("\141\142\143\144"), true));
assert(he_eq_c62748c92c(he_HumanEval_80_is_happy("\141\141\142\142"), false));
assert(he_eq_c62748c92c(he_HumanEval_80_is_happy("\141\144\142"), true));
assert(he_eq_c62748c92c(he_HumanEval_80_is_happy("\170\171\171"), false));
assert(he_eq_c62748c92c(he_HumanEval_80_is_happy("\151\157\160\141\170\160\157\151"), true));
assert(he_eq_c62748c92c(he_HumanEval_80_is_happy("\151\157\160\141\170\151\157\151"), false));
return 0;
}