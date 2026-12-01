#include "he_HumanEval_10_make_palindrome.c"
#undef NDEBUG
#include <assert.h>
static bool he_eq_cece7a04c1(char * a, char * b) { return a && b && strcmp(a,b)==0; }
int main(void) {
assert(he_eq_cece7a04c1(he_HumanEval_10_make_palindrome(""), ""));
assert(he_eq_cece7a04c1(he_HumanEval_10_make_palindrome("\170"), "\170"));
assert(he_eq_cece7a04c1(he_HumanEval_10_make_palindrome("\170\171\172"), "\170\171\172\171\170"));
assert(he_eq_cece7a04c1(he_HumanEval_10_make_palindrome("\170\171\170"), "\170\171\170"));
assert(he_eq_cece7a04c1(he_HumanEval_10_make_palindrome("\152\145\162\162\171"), "\152\145\162\162\171\162\162\145\152"));
return 0;
}