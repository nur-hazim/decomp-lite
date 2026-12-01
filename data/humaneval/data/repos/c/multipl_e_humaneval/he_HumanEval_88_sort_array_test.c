#include "he_HumanEval_88_sort_array.c"
#undef NDEBUG
#include <assert.h>
static bool he_eq_5f30e547cf(int64_t a, int64_t b) { return a == b; }
static bool he_eq_87ed8c84ed(he_list_87ed8c84ed a, he_list_87ed8c84ed b) { if(a.length!=b.length || a.length>1000000) return false;
for(size_t i=0;i<a.length;i++) if(!he_eq_5f30e547cf(a.data[i],b.data[i])) return false; return true; }
int main(void) {
assert(he_eq_87ed8c84ed(he_HumanEval_88_sort_array(((he_list_87ed8c84ed){.data=NULL,.length=0})), ((he_list_87ed8c84ed){.data=NULL,.length=0})));
assert(he_eq_87ed8c84ed(he_HumanEval_88_sort_array(((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(5)},.length=1})), ((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(5)},.length=1})));
assert(he_eq_87ed8c84ed(he_HumanEval_88_sort_array(((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(2),INT64_C(4),INT64_C(3),INT64_C(0),INT64_C(1),INT64_C(5)},.length=6})), ((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(0),INT64_C(1),INT64_C(2),INT64_C(3),INT64_C(4),INT64_C(5)},.length=6})));
assert(he_eq_87ed8c84ed(he_HumanEval_88_sort_array(((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(2),INT64_C(4),INT64_C(3),INT64_C(0),INT64_C(1),INT64_C(5),INT64_C(6)},.length=7})), ((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(6),INT64_C(5),INT64_C(4),INT64_C(3),INT64_C(2),INT64_C(1),INT64_C(0)},.length=7})));
assert(he_eq_87ed8c84ed(he_HumanEval_88_sort_array(((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(2),INT64_C(1)},.length=2})), ((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(1),INT64_C(2)},.length=2})));
assert(he_eq_87ed8c84ed(he_HumanEval_88_sort_array(((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(15),INT64_C(42),INT64_C(87),INT64_C(32),INT64_C(11),INT64_C(0)},.length=6})), ((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(0),INT64_C(11),INT64_C(15),INT64_C(32),INT64_C(42),INT64_C(87)},.length=6})));
assert(he_eq_87ed8c84ed(he_HumanEval_88_sort_array(((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(21),INT64_C(14),INT64_C(23),INT64_C(11)},.length=4})), ((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(23),INT64_C(21),INT64_C(14),INT64_C(11)},.length=4})));
return 0;
}