#include "he_HumanEval_114_minSubArraySum.c"
#undef NDEBUG
#include <assert.h>
static bool he_eq_5f30e547cf(int64_t a, int64_t b) { return a == b; }
static bool he_eq_87ed8c84ed(he_list_87ed8c84ed a, he_list_87ed8c84ed b) { if(a.length!=b.length || a.length>1000000) return false;
for(size_t i=0;i<a.length;i++) if(!he_eq_5f30e547cf(a.data[i],b.data[i])) return false; return true; }
int main(void) {
assert(he_eq_5f30e547cf(he_HumanEval_114_minSubArraySum(((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(2),INT64_C(3),INT64_C(4),INT64_C(1),INT64_C(2),INT64_C(4)},.length=6})), INT64_C(1)));
assert(he_eq_5f30e547cf(he_HumanEval_114_minSubArraySum(((he_list_87ed8c84ed){.data=(int64_t[]){(-INT64_C(1)),(-INT64_C(2)),(-INT64_C(3))},.length=3})), (-INT64_C(6))));
assert(he_eq_5f30e547cf(he_HumanEval_114_minSubArraySum(((he_list_87ed8c84ed){.data=(int64_t[]){(-INT64_C(1)),(-INT64_C(2)),(-INT64_C(3)),INT64_C(2),(-INT64_C(10))},.length=5})), (-INT64_C(14))));
assert(he_eq_5f30e547cf(he_HumanEval_114_minSubArraySum(((he_list_87ed8c84ed){.data=(int64_t[]){(-INT64_C(9999999999999999))},.length=1})), (-INT64_C(9999999999999999))));
assert(he_eq_5f30e547cf(he_HumanEval_114_minSubArraySum(((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(0),INT64_C(10),INT64_C(20),INT64_C(1000000)},.length=4})), INT64_C(0)));
assert(he_eq_5f30e547cf(he_HumanEval_114_minSubArraySum(((he_list_87ed8c84ed){.data=(int64_t[]){(-INT64_C(1)),(-INT64_C(2)),(-INT64_C(3)),INT64_C(10),(-INT64_C(5))},.length=5})), (-INT64_C(6))));
assert(he_eq_5f30e547cf(he_HumanEval_114_minSubArraySum(((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(100),(-INT64_C(1)),(-INT64_C(2)),(-INT64_C(3)),INT64_C(10),(-INT64_C(5))},.length=6})), (-INT64_C(6))));
assert(he_eq_5f30e547cf(he_HumanEval_114_minSubArraySum(((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(10),INT64_C(11),INT64_C(13),INT64_C(8),INT64_C(3),INT64_C(4)},.length=6})), INT64_C(3)));
assert(he_eq_5f30e547cf(he_HumanEval_114_minSubArraySum(((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(100),(-INT64_C(33)),INT64_C(32),(-INT64_C(1)),INT64_C(0),(-INT64_C(2))},.length=6})), (-INT64_C(33))));
assert(he_eq_5f30e547cf(he_HumanEval_114_minSubArraySum(((he_list_87ed8c84ed){.data=(int64_t[]){(-INT64_C(10))},.length=1})), (-INT64_C(10))));
assert(he_eq_5f30e547cf(he_HumanEval_114_minSubArraySum(((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(7)},.length=1})), INT64_C(7)));
assert(he_eq_5f30e547cf(he_HumanEval_114_minSubArraySum(((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(1),(-INT64_C(1))},.length=2})), (-INT64_C(1))));
return 0;
}