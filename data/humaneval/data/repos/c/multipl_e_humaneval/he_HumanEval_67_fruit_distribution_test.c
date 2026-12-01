#include "he_HumanEval_67_fruit_distribution.c"
#undef NDEBUG
#include <assert.h>
static bool he_eq_cece7a04c1(char * a, char * b) { return a && b && strcmp(a,b)==0; }
static bool he_eq_5f30e547cf(int64_t a, int64_t b) { return a == b; }
int main(void) {
assert(he_eq_5f30e547cf(he_HumanEval_67_fruit_distribution("\065\040\141\160\160\154\145\163\040\141\156\144\040\066\040\157\162\141\156\147\145\163",INT64_C(19)), INT64_C(8)));
assert(he_eq_5f30e547cf(he_HumanEval_67_fruit_distribution("\065\040\141\160\160\154\145\163\040\141\156\144\040\066\040\157\162\141\156\147\145\163",INT64_C(21)), INT64_C(10)));
assert(he_eq_5f30e547cf(he_HumanEval_67_fruit_distribution("\060\040\141\160\160\154\145\163\040\141\156\144\040\061\040\157\162\141\156\147\145\163",INT64_C(3)), INT64_C(2)));
assert(he_eq_5f30e547cf(he_HumanEval_67_fruit_distribution("\061\040\141\160\160\154\145\163\040\141\156\144\040\060\040\157\162\141\156\147\145\163",INT64_C(3)), INT64_C(2)));
assert(he_eq_5f30e547cf(he_HumanEval_67_fruit_distribution("\062\040\141\160\160\154\145\163\040\141\156\144\040\063\040\157\162\141\156\147\145\163",INT64_C(100)), INT64_C(95)));
assert(he_eq_5f30e547cf(he_HumanEval_67_fruit_distribution("\062\040\141\160\160\154\145\163\040\141\156\144\040\063\040\157\162\141\156\147\145\163",INT64_C(5)), INT64_C(0)));
assert(he_eq_5f30e547cf(he_HumanEval_67_fruit_distribution("\061\040\141\160\160\154\145\163\040\141\156\144\040\061\060\060\040\157\162\141\156\147\145\163",INT64_C(120)), INT64_C(19)));
return 0;
}