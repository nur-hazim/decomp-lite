#include "he_HumanEval_48_is_palindrome.c"
#undef NDEBUG
#include <assert.h>
static bool he_eq_cece7a04c1(char * a, char * b) { return a && b && strcmp(a,b)==0; }
static bool he_eq_c62748c92c(bool a, bool b) { return a == b; }
int main(void) {
assert(he_eq_c62748c92c(he_HumanEval_48_is_palindrome(""), true));
assert(he_eq_c62748c92c(he_HumanEval_48_is_palindrome("\141\142\141"), true));
assert(he_eq_c62748c92c(he_HumanEval_48_is_palindrome("\141\141\141\141\141"), true));
assert(he_eq_c62748c92c(he_HumanEval_48_is_palindrome("\172\142\143\144"), false));
assert(he_eq_c62748c92c(he_HumanEval_48_is_palindrome("\170\171\167\171\170"), true));
assert(he_eq_c62748c92c(he_HumanEval_48_is_palindrome("\170\171\167\171\172"), false));
assert(he_eq_c62748c92c(he_HumanEval_48_is_palindrome("\170\171\167\172\170"), false));
return 0;
}