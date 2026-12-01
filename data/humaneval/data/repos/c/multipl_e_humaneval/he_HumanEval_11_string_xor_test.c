#include "he_HumanEval_11_string_xor.c"
#undef NDEBUG
#include <assert.h>
static bool he_eq_cece7a04c1(char * a, char * b) { return a && b && strcmp(a,b)==0; }
int main(void) {
assert(he_eq_cece7a04c1(he_HumanEval_11_string_xor("\061\061\061\060\060\060","\061\060\061\060\061\060"), "\060\061\060\060\061\060"));
assert(he_eq_cece7a04c1(he_HumanEval_11_string_xor("\061","\061"), "\060"));
assert(he_eq_cece7a04c1(he_HumanEval_11_string_xor("\060\061\060\061","\060\060\060\060"), "\060\061\060\061"));
return 0;
}