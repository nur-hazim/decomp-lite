#include "he_HumanEval_64_vowels_count.c"
#undef NDEBUG
#include <assert.h>
static bool he_eq_cece7a04c1(char * a, char * b) { return a && b && strcmp(a,b)==0; }
static bool he_eq_5f30e547cf(int64_t a, int64_t b) { return a == b; }
int main(void) {
assert(he_eq_5f30e547cf(he_HumanEval_64_vowels_count("\141\142\143\144\145"), INT64_C(2)));
assert(he_eq_5f30e547cf(he_HumanEval_64_vowels_count("\101\154\157\156\145"), INT64_C(3)));
assert(he_eq_5f30e547cf(he_HumanEval_64_vowels_count("\153\145\171"), INT64_C(2)));
assert(he_eq_5f30e547cf(he_HumanEval_64_vowels_count("\142\171\145"), INT64_C(1)));
assert(he_eq_5f30e547cf(he_HumanEval_64_vowels_count("\153\145\131"), INT64_C(2)));
assert(he_eq_5f30e547cf(he_HumanEval_64_vowels_count("\142\131\145"), INT64_C(1)));
assert(he_eq_5f30e547cf(he_HumanEval_64_vowels_count("\101\103\105\104\131"), INT64_C(3)));
return 0;
}