#include "he_HumanEval_23_strlen.c"
#undef NDEBUG
#include <assert.h>
static bool he_eq_cece7a04c1(char * a, char * b) { return a && b && strcmp(a,b)==0; }
static bool he_eq_5f30e547cf(int64_t a, int64_t b) { return a == b; }
int main(void) {
assert(he_eq_5f30e547cf(he_HumanEval_23_strlen(""), INT64_C(0)));
assert(he_eq_5f30e547cf(he_HumanEval_23_strlen("\170"), INT64_C(1)));
assert(he_eq_5f30e547cf(he_HumanEval_23_strlen("\141\163\144\141\163\156\141\153\152"), INT64_C(9)));
return 0;
}