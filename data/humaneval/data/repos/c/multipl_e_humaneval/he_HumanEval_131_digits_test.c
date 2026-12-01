#include "he_HumanEval_131_digits.c"
#undef NDEBUG
#include <assert.h>
static bool he_eq_5f30e547cf(int64_t a, int64_t b) { return a == b; }
int main(void) {
assert(he_eq_5f30e547cf(he_HumanEval_131_digits(INT64_C(5)), INT64_C(5)));
assert(he_eq_5f30e547cf(he_HumanEval_131_digits(INT64_C(54)), INT64_C(5)));
assert(he_eq_5f30e547cf(he_HumanEval_131_digits(INT64_C(120)), INT64_C(1)));
assert(he_eq_5f30e547cf(he_HumanEval_131_digits(INT64_C(5014)), INT64_C(5)));
assert(he_eq_5f30e547cf(he_HumanEval_131_digits(INT64_C(98765)), INT64_C(315)));
assert(he_eq_5f30e547cf(he_HumanEval_131_digits(INT64_C(5576543)), INT64_C(2625)));
assert(he_eq_5f30e547cf(he_HumanEval_131_digits(INT64_C(2468)), INT64_C(0)));
return 0;
}