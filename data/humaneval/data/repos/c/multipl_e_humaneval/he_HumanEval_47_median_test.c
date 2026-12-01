#include "he_HumanEval_47_median.c"
#undef NDEBUG
#include <assert.h>
static bool he_eq_5f30e547cf(int64_t a, int64_t b) { return a == b; }
static bool he_eq_87ed8c84ed(he_list_87ed8c84ed a, he_list_87ed8c84ed b) { if(a.length!=b.length || a.length>1000000) return false;
for(size_t i=0;i<a.length;i++) if(!he_eq_5f30e547cf(a.data[i],b.data[i])) return false; return true; }
static bool he_eq_c3d1a26038(double a, double b) { return a == b; }
int main(void) {
assert(he_eq_c3d1a26038(he_HumanEval_47_median(((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(3),INT64_C(1),INT64_C(2),INT64_C(4),INT64_C(5)},.length=5})), 3.0));
assert(he_eq_c3d1a26038(he_HumanEval_47_median(((he_list_87ed8c84ed){.data=(int64_t[]){(-INT64_C(10)),INT64_C(4),INT64_C(6),INT64_C(1000),INT64_C(10),INT64_C(20)},.length=6})), 8.0));
assert(he_eq_c3d1a26038(he_HumanEval_47_median(((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(5)},.length=1})), 5.0));
assert(he_eq_c3d1a26038(he_HumanEval_47_median(((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(6),INT64_C(5)},.length=2})), 5.5));
assert(he_eq_c3d1a26038(he_HumanEval_47_median(((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(8),INT64_C(1),INT64_C(3),INT64_C(9),INT64_C(9),INT64_C(2),INT64_C(7)},.length=7})), 7.0));
return 0;
}