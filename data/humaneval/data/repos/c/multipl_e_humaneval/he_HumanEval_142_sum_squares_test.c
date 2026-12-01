#include "he_HumanEval_142_sum_squares.c"
#undef NDEBUG
#include <assert.h>
static bool he_eq_5f30e547cf(int64_t a, int64_t b) { return a == b; }
static bool he_eq_87ed8c84ed(he_list_87ed8c84ed a, he_list_87ed8c84ed b) { if(a.length!=b.length || a.length>1000000) return false;
for(size_t i=0;i<a.length;i++) if(!he_eq_5f30e547cf(a.data[i],b.data[i])) return false; return true; }
int main(void) {
assert(he_eq_5f30e547cf(he_HumanEval_142_sum_squares(((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(1),INT64_C(2),INT64_C(3)},.length=3})), INT64_C(6)));
assert(he_eq_5f30e547cf(he_HumanEval_142_sum_squares(((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(1),INT64_C(4),INT64_C(9)},.length=3})), INT64_C(14)));
assert(he_eq_5f30e547cf(he_HumanEval_142_sum_squares(((he_list_87ed8c84ed){.data=NULL,.length=0})), INT64_C(0)));
assert(he_eq_5f30e547cf(he_HumanEval_142_sum_squares(((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(1),INT64_C(1),INT64_C(1),INT64_C(1),INT64_C(1),INT64_C(1),INT64_C(1),INT64_C(1),INT64_C(1)},.length=9})), INT64_C(9)));
assert(he_eq_5f30e547cf(he_HumanEval_142_sum_squares(((he_list_87ed8c84ed){.data=(int64_t[]){(-INT64_C(1)),(-INT64_C(1)),(-INT64_C(1)),(-INT64_C(1)),(-INT64_C(1)),(-INT64_C(1)),(-INT64_C(1)),(-INT64_C(1)),(-INT64_C(1))},.length=9})), (-INT64_C(3))));
assert(he_eq_5f30e547cf(he_HumanEval_142_sum_squares(((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(0)},.length=1})), INT64_C(0)));
assert(he_eq_5f30e547cf(he_HumanEval_142_sum_squares(((he_list_87ed8c84ed){.data=(int64_t[]){(-INT64_C(1)),(-INT64_C(5)),INT64_C(2),(-INT64_C(1)),(-INT64_C(5))},.length=5})), (-INT64_C(126))));
assert(he_eq_5f30e547cf(he_HumanEval_142_sum_squares(((he_list_87ed8c84ed){.data=(int64_t[]){(-INT64_C(56)),(-INT64_C(99)),INT64_C(1),INT64_C(0),(-INT64_C(2))},.length=5})), INT64_C(3030)));
assert(he_eq_5f30e547cf(he_HumanEval_142_sum_squares(((he_list_87ed8c84ed){.data=(int64_t[]){(-INT64_C(1)),INT64_C(0),INT64_C(0),INT64_C(0),INT64_C(0),INT64_C(0),INT64_C(0),INT64_C(0),(-INT64_C(1))},.length=9})), INT64_C(0)));
assert(he_eq_5f30e547cf(he_HumanEval_142_sum_squares(((he_list_87ed8c84ed){.data=(int64_t[]){(-INT64_C(16)),(-INT64_C(9)),(-INT64_C(2)),INT64_C(36),INT64_C(36),INT64_C(26),(-INT64_C(20)),INT64_C(25),(-INT64_C(40)),INT64_C(20),(-INT64_C(4)),INT64_C(12),(-INT64_C(26)),INT64_C(35),INT64_C(37)},.length=15})), (-INT64_C(14196))));
assert(he_eq_5f30e547cf(he_HumanEval_142_sum_squares(((he_list_87ed8c84ed){.data=(int64_t[]){(-INT64_C(1)),(-INT64_C(3)),INT64_C(17),(-INT64_C(1)),(-INT64_C(15)),INT64_C(13),(-INT64_C(1)),INT64_C(14),(-INT64_C(14)),(-INT64_C(12)),(-INT64_C(5)),INT64_C(14),(-INT64_C(14)),INT64_C(6),INT64_C(13),INT64_C(11),INT64_C(16),INT64_C(16),INT64_C(4),INT64_C(10)},.length=20})), (-INT64_C(1448))));
return 0;
}