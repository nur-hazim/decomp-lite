#include "he_HumanEval_56_correct_bracketing.c"
#undef NDEBUG
#include <assert.h>
static bool he_eq_cece7a04c1(char * a, char * b) { return a && b && strcmp(a,b)==0; }
static bool he_eq_c62748c92c(bool a, bool b) { return a == b; }
int main(void) {
assert(he_eq_c62748c92c(he_HumanEval_56_correct_bracketing("\074\076"), true));
assert(he_eq_c62748c92c(he_HumanEval_56_correct_bracketing("\074\074\076\074\076\076"), true));
assert(he_eq_c62748c92c(he_HumanEval_56_correct_bracketing("\074\076\074\076\074\074\076\074\076\076\074\076"), true));
assert(he_eq_c62748c92c(he_HumanEval_56_correct_bracketing("\074\076\074\076\074\074\074\076\074\076\074\076\076\074\076\076\074\074\076\074\076\074\074\076\076\076"), true));
assert(he_eq_c62748c92c(he_HumanEval_56_correct_bracketing("\074\074\074\076\074\076\076\076\076"), false));
assert(he_eq_c62748c92c(he_HumanEval_56_correct_bracketing("\076\074\074\076"), false));
assert(he_eq_c62748c92c(he_HumanEval_56_correct_bracketing("\074"), false));
assert(he_eq_c62748c92c(he_HumanEval_56_correct_bracketing("\074\074\074\074"), false));
assert(he_eq_c62748c92c(he_HumanEval_56_correct_bracketing("\076"), false));
assert(he_eq_c62748c92c(he_HumanEval_56_correct_bracketing("\074\074\076"), false));
assert(he_eq_c62748c92c(he_HumanEval_56_correct_bracketing("\074\076\074\076\074\074\076\074\076\076\074\076\076\074\074\076"), false));
assert(he_eq_c62748c92c(he_HumanEval_56_correct_bracketing("\074\076\074\076\074\074\076\074\076\076\074\076\076\076\074\076"), false));
return 0;
}