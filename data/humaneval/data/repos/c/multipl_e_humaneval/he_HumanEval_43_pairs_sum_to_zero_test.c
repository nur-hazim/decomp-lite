#include "he_HumanEval_43_pairs_sum_to_zero.c"
#undef NDEBUG
#include <assert.h>
static bool he_eq_5f30e547cf(int64_t a, int64_t b) { return a == b; }
static bool he_eq_87ed8c84ed(he_list_87ed8c84ed a, he_list_87ed8c84ed b) { if(a.length!=b.length || a.length>1000000) return false;
for(size_t i=0;i<a.length;i++) if(!he_eq_5f30e547cf(a.data[i],b.data[i])) return false; return true; }
static bool he_eq_c62748c92c(bool a, bool b) { return a == b; }
int main(void) {
assert(he_eq_c62748c92c(he_HumanEval_43_pairs_sum_to_zero(((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(1),INT64_C(3),INT64_C(5),INT64_C(0)},.length=4})), false));
assert(he_eq_c62748c92c(he_HumanEval_43_pairs_sum_to_zero(((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(1),INT64_C(3),(-INT64_C(2)),INT64_C(1)},.length=4})), false));
assert(he_eq_c62748c92c(he_HumanEval_43_pairs_sum_to_zero(((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(1),INT64_C(2),INT64_C(3),INT64_C(7)},.length=4})), false));
assert(he_eq_c62748c92c(he_HumanEval_43_pairs_sum_to_zero(((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(2),INT64_C(4),(-INT64_C(5)),INT64_C(3),INT64_C(5),INT64_C(7)},.length=6})), true));
assert(he_eq_c62748c92c(he_HumanEval_43_pairs_sum_to_zero(((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(1)},.length=1})), false));
assert(he_eq_c62748c92c(he_HumanEval_43_pairs_sum_to_zero(((he_list_87ed8c84ed){.data=(int64_t[]){(-INT64_C(3)),INT64_C(9),(-INT64_C(1)),INT64_C(3),INT64_C(2),INT64_C(30)},.length=6})), true));
assert(he_eq_c62748c92c(he_HumanEval_43_pairs_sum_to_zero(((he_list_87ed8c84ed){.data=(int64_t[]){(-INT64_C(3)),INT64_C(9),(-INT64_C(1)),INT64_C(3),INT64_C(2),INT64_C(31)},.length=6})), true));
assert(he_eq_c62748c92c(he_HumanEval_43_pairs_sum_to_zero(((he_list_87ed8c84ed){.data=(int64_t[]){(-INT64_C(3)),INT64_C(9),(-INT64_C(1)),INT64_C(4),INT64_C(2),INT64_C(30)},.length=6})), false));
assert(he_eq_c62748c92c(he_HumanEval_43_pairs_sum_to_zero(((he_list_87ed8c84ed){.data=(int64_t[]){(-INT64_C(3)),INT64_C(9),(-INT64_C(1)),INT64_C(4),INT64_C(2),INT64_C(31)},.length=6})), false));
return 0;
}