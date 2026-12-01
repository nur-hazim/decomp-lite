#include "he_HumanEval_132_is_nested.c"
#undef NDEBUG
#include <assert.h>
static bool he_eq_cece7a04c1(char * a, char * b) { return a && b && strcmp(a,b)==0; }
static bool he_eq_c62748c92c(bool a, bool b) { return a == b; }
int main(void) {
assert(he_eq_c62748c92c(he_HumanEval_132_is_nested("\133\133\135\135"), true));
assert(he_eq_c62748c92c(he_HumanEval_132_is_nested("\133\135\135\135\135\135\135\135\133\133\133\133\133\135"), false));
assert(he_eq_c62748c92c(he_HumanEval_132_is_nested("\133\135\133\135"), false));
assert(he_eq_c62748c92c(he_HumanEval_132_is_nested("\133\135"), false));
assert(he_eq_c62748c92c(he_HumanEval_132_is_nested("\133\133\133\133\135\135\135\135"), true));
assert(he_eq_c62748c92c(he_HumanEval_132_is_nested("\133\135\135\135\135\135\135\135\135\135\135"), false));
assert(he_eq_c62748c92c(he_HumanEval_132_is_nested("\133\135\133\135\133\133\135\135"), true));
assert(he_eq_c62748c92c(he_HumanEval_132_is_nested("\133\133\135"), false));
assert(he_eq_c62748c92c(he_HumanEval_132_is_nested("\133\135\135"), false));
assert(he_eq_c62748c92c(he_HumanEval_132_is_nested("\133\133\135\135\133\133"), true));
assert(he_eq_c62748c92c(he_HumanEval_132_is_nested("\133\133\135\133\135\135"), true));
assert(he_eq_c62748c92c(he_HumanEval_132_is_nested(""), false));
assert(he_eq_c62748c92c(he_HumanEval_132_is_nested("\133\133\133\133\133\133\133\133"), false));
assert(he_eq_c62748c92c(he_HumanEval_132_is_nested("\135\135\135\135\135\135\135\135"), false));
return 0;
}