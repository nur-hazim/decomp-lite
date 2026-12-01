#include "he_HumanEval_54_same_chars.c"
#undef NDEBUG
#include <assert.h>
static bool he_eq_cece7a04c1(char * a, char * b) { return a && b && strcmp(a,b)==0; }
static bool he_eq_c62748c92c(bool a, bool b) { return a == b; }
int main(void) {
assert(he_eq_c62748c92c(he_HumanEval_54_same_chars("\145\141\142\143\144\172\172\172\172","\144\144\144\172\172\172\172\172\172\172\144\144\145\144\144\141\142\143"), true));
assert(he_eq_c62748c92c(he_HumanEval_54_same_chars("\141\142\143\144","\144\144\144\144\144\144\144\141\142\143"), true));
assert(he_eq_c62748c92c(he_HumanEval_54_same_chars("\144\144\144\144\144\144\144\141\142\143","\141\142\143\144"), true));
assert(he_eq_c62748c92c(he_HumanEval_54_same_chars("\145\141\142\143\144","\144\144\144\144\144\144\144\141\142\143"), false));
assert(he_eq_c62748c92c(he_HumanEval_54_same_chars("\141\142\143\144","\144\144\144\144\144\144\144\141\142\143\146"), false));
assert(he_eq_c62748c92c(he_HumanEval_54_same_chars("\145\141\142\143\144\172\172\172\172","\144\144\144\172\172\172\172\172\172\172\144\144\144\144\141\142\143"), false));
assert(he_eq_c62748c92c(he_HumanEval_54_same_chars("\141\141\142\142","\141\141\143\143\143"), false));
return 0;
}