#include "he_HumanEval_18_how_many_times.c"
#undef NDEBUG
#include <assert.h>
static bool he_eq_cece7a04c1(char * a, char * b) { return a && b && strcmp(a,b)==0; }
static bool he_eq_5f30e547cf(int64_t a, int64_t b) { return a == b; }
int main(void) {
assert(he_eq_5f30e547cf(he_HumanEval_18_how_many_times("","\170"), INT64_C(0)));
assert(he_eq_5f30e547cf(he_HumanEval_18_how_many_times("\170\171\170\171\170\171\170","\170"), INT64_C(4)));
assert(he_eq_5f30e547cf(he_HumanEval_18_how_many_times("\143\141\143\141\143\141\143\141\143","\143\141\143"), INT64_C(4)));
assert(he_eq_5f30e547cf(he_HumanEval_18_how_many_times("\152\157\150\156\040\144\157\145","\152\157\150\156"), INT64_C(1)));
return 0;
}