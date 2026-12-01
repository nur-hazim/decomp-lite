#include "he_HumanEval_122_add_elements.c"
#undef NDEBUG
#include <assert.h>
static bool he_eq_5f30e547cf(int64_t a, int64_t b) { return a == b; }
static bool he_eq_87ed8c84ed(he_list_87ed8c84ed a, he_list_87ed8c84ed b) { if(a.length!=b.length || a.length>1000000) return false;
for(size_t i=0;i<a.length;i++) if(!he_eq_5f30e547cf(a.data[i],b.data[i])) return false; return true; }
int main(void) {
assert(he_eq_5f30e547cf(he_HumanEval_122_add_elements(((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(1),(-INT64_C(2)),(-INT64_C(3)),INT64_C(41),INT64_C(57),INT64_C(76),INT64_C(87),INT64_C(88),INT64_C(99)},.length=9}),INT64_C(3)), (-INT64_C(4))));
assert(he_eq_5f30e547cf(he_HumanEval_122_add_elements(((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(111),INT64_C(121),INT64_C(3),INT64_C(4000),INT64_C(5),INT64_C(6)},.length=6}),INT64_C(2)), INT64_C(0)));
assert(he_eq_5f30e547cf(he_HumanEval_122_add_elements(((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(11),INT64_C(21),INT64_C(3),INT64_C(90),INT64_C(5),INT64_C(6),INT64_C(7),INT64_C(8),INT64_C(9)},.length=9}),INT64_C(4)), INT64_C(125)));
assert(he_eq_5f30e547cf(he_HumanEval_122_add_elements(((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(111),INT64_C(21),INT64_C(3),INT64_C(4000),INT64_C(5),INT64_C(6),INT64_C(7),INT64_C(8),INT64_C(9)},.length=9}),INT64_C(4)), INT64_C(24)));
assert(he_eq_5f30e547cf(he_HumanEval_122_add_elements(((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(1)},.length=1}),INT64_C(1)), INT64_C(1)));
return 0;
}