#include "he_HumanEval_82_prime_length.c"
#undef NDEBUG
#include <assert.h>
static bool he_eq_cece7a04c1(char * a, char * b) { return a && b && strcmp(a,b)==0; }
static bool he_eq_c62748c92c(bool a, bool b) { return a == b; }
int main(void) {
assert(he_eq_c62748c92c(he_HumanEval_82_prime_length("\110\145\154\154\157"), true));
assert(he_eq_c62748c92c(he_HumanEval_82_prime_length("\141\142\143\144\143\142\141"), true));
assert(he_eq_c62748c92c(he_HumanEval_82_prime_length("\153\151\164\164\145\156\163"), true));
assert(he_eq_c62748c92c(he_HumanEval_82_prime_length("\157\162\141\156\147\145"), false));
assert(he_eq_c62748c92c(he_HumanEval_82_prime_length("\167\157\167"), true));
assert(he_eq_c62748c92c(he_HumanEval_82_prime_length("\167\157\162\154\144"), true));
assert(he_eq_c62748c92c(he_HumanEval_82_prime_length("\115\141\144\141\115"), true));
assert(he_eq_c62748c92c(he_HumanEval_82_prime_length("\127\157\167"), true));
assert(he_eq_c62748c92c(he_HumanEval_82_prime_length(""), false));
assert(he_eq_c62748c92c(he_HumanEval_82_prime_length("\110\111"), true));
assert(he_eq_c62748c92c(he_HumanEval_82_prime_length("\147\157"), true));
assert(he_eq_c62748c92c(he_HumanEval_82_prime_length("\147\157\147\157"), false));
assert(he_eq_c62748c92c(he_HumanEval_82_prime_length("\141\141\141\141\141\141\141\141\141\141\141\141\141\141\141"), false));
assert(he_eq_c62748c92c(he_HumanEval_82_prime_length("\115\141\144\141\155"), true));
assert(he_eq_c62748c92c(he_HumanEval_82_prime_length("\115"), false));
assert(he_eq_c62748c92c(he_HumanEval_82_prime_length("\060"), false));
return 0;
}