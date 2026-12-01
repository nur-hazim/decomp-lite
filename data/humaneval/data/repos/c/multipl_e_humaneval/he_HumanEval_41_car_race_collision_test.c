#include "he_HumanEval_41_car_race_collision.c"
#undef NDEBUG
#include <assert.h>
static bool he_eq_5f30e547cf(int64_t a, int64_t b) { return a == b; }
int main(void) {
assert(he_eq_5f30e547cf(he_HumanEval_41_car_race_collision(INT64_C(2)), INT64_C(4)));
assert(he_eq_5f30e547cf(he_HumanEval_41_car_race_collision(INT64_C(3)), INT64_C(9)));
assert(he_eq_5f30e547cf(he_HumanEval_41_car_race_collision(INT64_C(4)), INT64_C(16)));
assert(he_eq_5f30e547cf(he_HumanEval_41_car_race_collision(INT64_C(8)), INT64_C(64)));
assert(he_eq_5f30e547cf(he_HumanEval_41_car_race_collision(INT64_C(10)), INT64_C(100)));
return 0;
}