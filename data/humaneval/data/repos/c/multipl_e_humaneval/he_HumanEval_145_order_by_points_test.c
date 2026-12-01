#include "he_HumanEval_145_order_by_points.c"
#undef NDEBUG
#include <assert.h>
static bool he_eq_5f30e547cf(int64_t a, int64_t b) { return a == b; }
static bool he_eq_87ed8c84ed(he_list_87ed8c84ed a, he_list_87ed8c84ed b) { if(a.length!=b.length || a.length>1000000) return false;
for(size_t i=0;i<a.length;i++) if(!he_eq_5f30e547cf(a.data[i],b.data[i])) return false; return true; }
int main(void) {
assert(he_eq_87ed8c84ed(he_HumanEval_145_order_by_points(((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(1),INT64_C(11),(-INT64_C(1)),(-INT64_C(11)),(-INT64_C(12))},.length=5})), ((he_list_87ed8c84ed){.data=(int64_t[]){(-INT64_C(1)),(-INT64_C(11)),INT64_C(1),(-INT64_C(12)),INT64_C(11)},.length=5})));
assert(he_eq_87ed8c84ed(he_HumanEval_145_order_by_points(((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(1234),INT64_C(423),INT64_C(463),INT64_C(145),INT64_C(2),INT64_C(423),INT64_C(423),INT64_C(53),INT64_C(6),INT64_C(37),INT64_C(3457),INT64_C(3),INT64_C(56),INT64_C(0),INT64_C(46)},.length=15})), ((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(0),INT64_C(2),INT64_C(3),INT64_C(6),INT64_C(53),INT64_C(423),INT64_C(423),INT64_C(423),INT64_C(1234),INT64_C(145),INT64_C(37),INT64_C(46),INT64_C(56),INT64_C(463),INT64_C(3457)},.length=15})));
assert(he_eq_87ed8c84ed(he_HumanEval_145_order_by_points(((he_list_87ed8c84ed){.data=NULL,.length=0})), ((he_list_87ed8c84ed){.data=NULL,.length=0})));
assert(he_eq_87ed8c84ed(he_HumanEval_145_order_by_points(((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(1),(-INT64_C(11)),(-INT64_C(32)),INT64_C(43),INT64_C(54),(-INT64_C(98)),INT64_C(2),(-INT64_C(3))},.length=8})), ((he_list_87ed8c84ed){.data=(int64_t[]){(-INT64_C(3)),(-INT64_C(32)),(-INT64_C(98)),(-INT64_C(11)),INT64_C(1),INT64_C(2),INT64_C(43),INT64_C(54)},.length=8})));
assert(he_eq_87ed8c84ed(he_HumanEval_145_order_by_points(((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(1),INT64_C(2),INT64_C(3),INT64_C(4),INT64_C(5),INT64_C(6),INT64_C(7),INT64_C(8),INT64_C(9),INT64_C(10),INT64_C(11)},.length=11})), ((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(1),INT64_C(10),INT64_C(2),INT64_C(11),INT64_C(3),INT64_C(4),INT64_C(5),INT64_C(6),INT64_C(7),INT64_C(8),INT64_C(9)},.length=11})));
assert(he_eq_87ed8c84ed(he_HumanEval_145_order_by_points(((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(0),INT64_C(6),INT64_C(6),(-INT64_C(76)),(-INT64_C(21)),INT64_C(23),INT64_C(4)},.length=7})), ((he_list_87ed8c84ed){.data=(int64_t[]){(-INT64_C(76)),(-INT64_C(21)),INT64_C(0),INT64_C(4),INT64_C(23),INT64_C(6),INT64_C(6)},.length=7})));
return 0;
}