#include "he_HumanEval_147_get_max_triples.c"
#undef NDEBUG
#include <assert.h>
static bool he_eq_5f30e547cf(int64_t a, int64_t b) { return a == b; }
int main(void) {
assert(he_eq_5f30e547cf(he_HumanEval_147_get_max_triples(INT64_C(5)), INT64_C(1)));
assert(he_eq_5f30e547cf(he_HumanEval_147_get_max_triples(INT64_C(6)), INT64_C(4)));
assert(he_eq_5f30e547cf(he_HumanEval_147_get_max_triples(INT64_C(10)), INT64_C(36)));
assert(he_eq_5f30e547cf(he_HumanEval_147_get_max_triples(INT64_C(100)), INT64_C(53361)));
return 0;
}