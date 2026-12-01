#include "he_HumanEval_120_maximum.c"
#undef NDEBUG
#include <assert.h>
static bool he_eq_5f30e547cf(int64_t a, int64_t b) { return a == b; }
static bool he_eq_87ed8c84ed(he_list_87ed8c84ed a, he_list_87ed8c84ed b) { if(a.length!=b.length || a.length>1000000) return false;
for(size_t i=0;i<a.length;i++) if(!he_eq_5f30e547cf(a.data[i],b.data[i])) return false; return true; }
int main(void) {
assert(he_eq_87ed8c84ed(he_HumanEval_120_maximum(((he_list_87ed8c84ed){.data=(int64_t[]){(-INT64_C(3)),(-INT64_C(4)),INT64_C(5)},.length=3}),INT64_C(3)), ((he_list_87ed8c84ed){.data=(int64_t[]){(-INT64_C(4)),(-INT64_C(3)),INT64_C(5)},.length=3})));
assert(he_eq_87ed8c84ed(he_HumanEval_120_maximum(((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(4),(-INT64_C(4)),INT64_C(4)},.length=3}),INT64_C(2)), ((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(4),INT64_C(4)},.length=2})));
assert(he_eq_87ed8c84ed(he_HumanEval_120_maximum(((he_list_87ed8c84ed){.data=(int64_t[]){(-INT64_C(3)),INT64_C(2),INT64_C(1),INT64_C(2),(-INT64_C(1)),(-INT64_C(2)),INT64_C(1)},.length=7}),INT64_C(1)), ((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(2)},.length=1})));
assert(he_eq_87ed8c84ed(he_HumanEval_120_maximum(((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(123),(-INT64_C(123)),INT64_C(20),INT64_C(0),INT64_C(1),INT64_C(2),(-INT64_C(3))},.length=7}),INT64_C(3)), ((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(2),INT64_C(20),INT64_C(123)},.length=3})));
assert(he_eq_87ed8c84ed(he_HumanEval_120_maximum(((he_list_87ed8c84ed){.data=(int64_t[]){(-INT64_C(123)),INT64_C(20),INT64_C(0),INT64_C(1),INT64_C(2),(-INT64_C(3))},.length=6}),INT64_C(4)), ((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(0),INT64_C(1),INT64_C(2),INT64_C(20)},.length=4})));
assert(he_eq_87ed8c84ed(he_HumanEval_120_maximum(((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(5),INT64_C(15),INT64_C(0),INT64_C(3),(-INT64_C(13)),(-INT64_C(8)),INT64_C(0)},.length=7}),INT64_C(7)), ((he_list_87ed8c84ed){.data=(int64_t[]){(-INT64_C(13)),(-INT64_C(8)),INT64_C(0),INT64_C(0),INT64_C(3),INT64_C(5),INT64_C(15)},.length=7})));
assert(he_eq_87ed8c84ed(he_HumanEval_120_maximum(((he_list_87ed8c84ed){.data=(int64_t[]){(-INT64_C(1)),INT64_C(0),INT64_C(2),INT64_C(5),INT64_C(3),(-INT64_C(10))},.length=6}),INT64_C(2)), ((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(3),INT64_C(5)},.length=2})));
assert(he_eq_87ed8c84ed(he_HumanEval_120_maximum(((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(1),INT64_C(0),INT64_C(5),(-INT64_C(7))},.length=4}),INT64_C(1)), ((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(5)},.length=1})));
assert(he_eq_87ed8c84ed(he_HumanEval_120_maximum(((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(4),(-INT64_C(4))},.length=2}),INT64_C(2)), ((he_list_87ed8c84ed){.data=(int64_t[]){(-INT64_C(4)),INT64_C(4)},.length=2})));
assert(he_eq_87ed8c84ed(he_HumanEval_120_maximum(((he_list_87ed8c84ed){.data=(int64_t[]){(-INT64_C(10)),INT64_C(10)},.length=2}),INT64_C(2)), ((he_list_87ed8c84ed){.data=(int64_t[]){(-INT64_C(10)),INT64_C(10)},.length=2})));
assert(he_eq_87ed8c84ed(he_HumanEval_120_maximum(((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(1),INT64_C(2),INT64_C(3),(-INT64_C(23)),INT64_C(243),(-INT64_C(400)),INT64_C(0)},.length=7}),INT64_C(0)), ((he_list_87ed8c84ed){.data=NULL,.length=0})));
return 0;
}