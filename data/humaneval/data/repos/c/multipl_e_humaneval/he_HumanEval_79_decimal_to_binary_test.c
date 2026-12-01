#include "he_HumanEval_79_decimal_to_binary.c"
#undef NDEBUG
#include <assert.h>
static bool he_eq_5f30e547cf(int64_t a, int64_t b) { return a == b; }
static bool he_eq_cece7a04c1(char * a, char * b) { return a && b && strcmp(a,b)==0; }
int main(void) {
assert(he_eq_cece7a04c1(he_HumanEval_79_decimal_to_binary(INT64_C(0)), "\144\142\060\144\142"));
assert(he_eq_cece7a04c1(he_HumanEval_79_decimal_to_binary(INT64_C(32)), "\144\142\061\060\060\060\060\060\144\142"));
assert(he_eq_cece7a04c1(he_HumanEval_79_decimal_to_binary(INT64_C(103)), "\144\142\061\061\060\060\061\061\061\144\142"));
assert(he_eq_cece7a04c1(he_HumanEval_79_decimal_to_binary(INT64_C(15)), "\144\142\061\061\061\061\144\142"));
return 0;
}