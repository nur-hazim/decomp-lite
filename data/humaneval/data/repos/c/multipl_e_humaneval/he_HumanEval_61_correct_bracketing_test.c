#include "he_HumanEval_61_correct_bracketing.c"
#undef NDEBUG
#include <assert.h>
static bool he_eq_cece7a04c1(char * a, char * b) { return a && b && strcmp(a,b)==0; }
static bool he_eq_c62748c92c(bool a, bool b) { return a == b; }
int main(void) {
assert(he_eq_c62748c92c(he_HumanEval_61_correct_bracketing("\050\051"), true));
assert(he_eq_c62748c92c(he_HumanEval_61_correct_bracketing("\050\050\051\050\051\051"), true));
assert(he_eq_c62748c92c(he_HumanEval_61_correct_bracketing("\050\051\050\051\050\050\051\050\051\051\050\051"), true));
assert(he_eq_c62748c92c(he_HumanEval_61_correct_bracketing("\050\051\050\051\050\050\050\051\050\051\050\051\051\050\051\051\050\050\051\050\051\050\050\051\051\051"), true));
assert(he_eq_c62748c92c(he_HumanEval_61_correct_bracketing("\050\050\050\051\050\051\051\051\051"), false));
assert(he_eq_c62748c92c(he_HumanEval_61_correct_bracketing("\051\050\050\051"), false));
assert(he_eq_c62748c92c(he_HumanEval_61_correct_bracketing("\050"), false));
assert(he_eq_c62748c92c(he_HumanEval_61_correct_bracketing("\050\050\050\050"), false));
assert(he_eq_c62748c92c(he_HumanEval_61_correct_bracketing("\051"), false));
assert(he_eq_c62748c92c(he_HumanEval_61_correct_bracketing("\050\050\051"), false));
assert(he_eq_c62748c92c(he_HumanEval_61_correct_bracketing("\050\051\050\051\050\050\051\050\051\051\050\051\051\050\050\051"), false));
assert(he_eq_c62748c92c(he_HumanEval_61_correct_bracketing("\050\051\050\051\050\050\051\050\051\051\050\051\051\051\050\051"), false));
return 0;
}