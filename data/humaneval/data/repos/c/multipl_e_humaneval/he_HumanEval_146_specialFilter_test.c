#include "he_HumanEval_146_specialFilter.c"
#undef NDEBUG
#include <assert.h>
static bool he_eq_5f30e547cf(int64_t a, int64_t b) { return a == b; }
static bool he_eq_87ed8c84ed(he_list_87ed8c84ed a, he_list_87ed8c84ed b) { if(a.length!=b.length || a.length>1000000) return false;
for(size_t i=0;i<a.length;i++) if(!he_eq_5f30e547cf(a.data[i],b.data[i])) return false; return true; }
int main(void) {
assert(he_eq_5f30e547cf(he_HumanEval_146_specialFilter(((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(5),(-INT64_C(2)),INT64_C(1),(-INT64_C(5))},.length=4})), INT64_C(0)));
assert(he_eq_5f30e547cf(he_HumanEval_146_specialFilter(((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(15),(-INT64_C(73)),INT64_C(14),(-INT64_C(15))},.length=4})), INT64_C(1)));
assert(he_eq_5f30e547cf(he_HumanEval_146_specialFilter(((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(33),(-INT64_C(2)),(-INT64_C(3)),INT64_C(45),INT64_C(21),INT64_C(109)},.length=6})), INT64_C(2)));
assert(he_eq_5f30e547cf(he_HumanEval_146_specialFilter(((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(43),(-INT64_C(12)),INT64_C(93),INT64_C(125),INT64_C(121),INT64_C(109)},.length=6})), INT64_C(4)));
assert(he_eq_5f30e547cf(he_HumanEval_146_specialFilter(((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(71),(-INT64_C(2)),(-INT64_C(33)),INT64_C(75),INT64_C(21),INT64_C(19)},.length=6})), INT64_C(3)));
assert(he_eq_5f30e547cf(he_HumanEval_146_specialFilter(((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(1)},.length=1})), INT64_C(0)));
assert(he_eq_5f30e547cf(he_HumanEval_146_specialFilter(((he_list_87ed8c84ed){.data=NULL,.length=0})), INT64_C(0)));
return 0;
}