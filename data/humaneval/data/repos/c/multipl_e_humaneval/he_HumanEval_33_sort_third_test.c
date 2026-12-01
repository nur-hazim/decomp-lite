#include "he_HumanEval_33_sort_third.c"
#undef NDEBUG
#include <assert.h>
static bool he_eq_5f30e547cf(int64_t a, int64_t b) { return a == b; }
static bool he_eq_87ed8c84ed(he_list_87ed8c84ed a, he_list_87ed8c84ed b) { if(a.length!=b.length || a.length>1000000) return false;
for(size_t i=0;i<a.length;i++) if(!he_eq_5f30e547cf(a.data[i],b.data[i])) return false; return true; }
int main(void) {
assert(he_eq_87ed8c84ed(he_HumanEval_33_sort_third(((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(5),INT64_C(6),INT64_C(3),INT64_C(4),INT64_C(8),INT64_C(9),INT64_C(2)},.length=7})), ((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(2),INT64_C(6),INT64_C(3),INT64_C(4),INT64_C(8),INT64_C(9),INT64_C(5)},.length=7})));
assert(he_eq_87ed8c84ed(he_HumanEval_33_sort_third(((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(5),INT64_C(8),INT64_C(3),INT64_C(4),INT64_C(6),INT64_C(9),INT64_C(2)},.length=7})), ((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(2),INT64_C(8),INT64_C(3),INT64_C(4),INT64_C(6),INT64_C(9),INT64_C(5)},.length=7})));
assert(he_eq_87ed8c84ed(he_HumanEval_33_sort_third(((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(5),INT64_C(6),INT64_C(9),INT64_C(4),INT64_C(8),INT64_C(3),INT64_C(2)},.length=7})), ((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(2),INT64_C(6),INT64_C(9),INT64_C(4),INT64_C(8),INT64_C(3),INT64_C(5)},.length=7})));
assert(he_eq_87ed8c84ed(he_HumanEval_33_sort_third(((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(5),INT64_C(6),INT64_C(3),INT64_C(4),INT64_C(8),INT64_C(9),INT64_C(2),INT64_C(1)},.length=8})), ((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(2),INT64_C(6),INT64_C(3),INT64_C(4),INT64_C(8),INT64_C(9),INT64_C(5),INT64_C(1)},.length=8})));
return 0;
}