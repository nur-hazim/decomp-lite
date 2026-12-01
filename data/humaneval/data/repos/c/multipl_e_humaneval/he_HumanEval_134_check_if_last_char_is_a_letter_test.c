#include "he_HumanEval_134_check_if_last_char_is_a_letter.c"
#undef NDEBUG
#include <assert.h>
static bool he_eq_cece7a04c1(char * a, char * b) { return a && b && strcmp(a,b)==0; }
static bool he_eq_c62748c92c(bool a, bool b) { return a == b; }
int main(void) {
assert(he_eq_c62748c92c(he_HumanEval_134_check_if_last_char_is_a_letter("\141\160\160\154\145"), false));
assert(he_eq_c62748c92c(he_HumanEval_134_check_if_last_char_is_a_letter("\141\160\160\154\145\040\160\151\040\145"), true));
assert(he_eq_c62748c92c(he_HumanEval_134_check_if_last_char_is_a_letter("\145\145\145\145\145"), false));
assert(he_eq_c62748c92c(he_HumanEval_134_check_if_last_char_is_a_letter("\101"), true));
assert(he_eq_c62748c92c(he_HumanEval_134_check_if_last_char_is_a_letter("\120\165\155\160\153\151\156\040\160\151\145\040"), false));
assert(he_eq_c62748c92c(he_HumanEval_134_check_if_last_char_is_a_letter("\120\165\155\160\153\151\156\040\160\151\145\040\061"), false));
assert(he_eq_c62748c92c(he_HumanEval_134_check_if_last_char_is_a_letter(""), false));
assert(he_eq_c62748c92c(he_HumanEval_134_check_if_last_char_is_a_letter("\145\145\145\145\145\040\145\040"), false));
assert(he_eq_c62748c92c(he_HumanEval_134_check_if_last_char_is_a_letter("\141\160\160\154\145\040\160\151\145"), false));
assert(he_eq_c62748c92c(he_HumanEval_134_check_if_last_char_is_a_letter("\141\160\160\154\145\040\160\151\040\145\040"), false));
return 0;
}