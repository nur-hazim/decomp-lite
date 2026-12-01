#include "he_HumanEval_130_tri.c"
#undef NDEBUG
#include <assert.h>
static bool he_eq_5f30e547cf(int64_t a, int64_t b) { return a == b; }
static bool he_eq_87ed8c84ed(he_list_87ed8c84ed a, he_list_87ed8c84ed b) { if(a.length!=b.length || a.length>1000000) return false;
for(size_t i=0;i<a.length;i++) if(!he_eq_5f30e547cf(a.data[i],b.data[i])) return false; return true; }
int main(void) {
assert(he_eq_87ed8c84ed(he_HumanEval_130_tri(INT64_C(3)), ((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(1),INT64_C(3),INT64_C(2),INT64_C(8)},.length=4})));
assert(he_eq_87ed8c84ed(he_HumanEval_130_tri(INT64_C(4)), ((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(1),INT64_C(3),INT64_C(2),INT64_C(8),INT64_C(3)},.length=5})));
assert(he_eq_87ed8c84ed(he_HumanEval_130_tri(INT64_C(5)), ((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(1),INT64_C(3),INT64_C(2),INT64_C(8),INT64_C(3),INT64_C(15)},.length=6})));
assert(he_eq_87ed8c84ed(he_HumanEval_130_tri(INT64_C(6)), ((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(1),INT64_C(3),INT64_C(2),INT64_C(8),INT64_C(3),INT64_C(15),INT64_C(4)},.length=7})));
assert(he_eq_87ed8c84ed(he_HumanEval_130_tri(INT64_C(7)), ((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(1),INT64_C(3),INT64_C(2),INT64_C(8),INT64_C(3),INT64_C(15),INT64_C(4),INT64_C(24)},.length=8})));
assert(he_eq_87ed8c84ed(he_HumanEval_130_tri(INT64_C(8)), ((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(1),INT64_C(3),INT64_C(2),INT64_C(8),INT64_C(3),INT64_C(15),INT64_C(4),INT64_C(24),INT64_C(5)},.length=9})));
assert(he_eq_87ed8c84ed(he_HumanEval_130_tri(INT64_C(9)), ((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(1),INT64_C(3),INT64_C(2),INT64_C(8),INT64_C(3),INT64_C(15),INT64_C(4),INT64_C(24),INT64_C(5),INT64_C(35)},.length=10})));
assert(he_eq_87ed8c84ed(he_HumanEval_130_tri(INT64_C(20)), ((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(1),INT64_C(3),INT64_C(2),INT64_C(8),INT64_C(3),INT64_C(15),INT64_C(4),INT64_C(24),INT64_C(5),INT64_C(35),INT64_C(6),INT64_C(48),INT64_C(7),INT64_C(63),INT64_C(8),INT64_C(80),INT64_C(9),INT64_C(99),INT64_C(10),INT64_C(120),INT64_C(11)},.length=21})));
assert(he_eq_87ed8c84ed(he_HumanEval_130_tri(INT64_C(0)), ((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(1)},.length=1})));
assert(he_eq_87ed8c84ed(he_HumanEval_130_tri(INT64_C(1)), ((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(1),INT64_C(3)},.length=2})));
return 0;
}