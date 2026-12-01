#include "he_HumanEval_5_intersperse.c"
#undef NDEBUG
#include <assert.h>
static bool he_eq_5f30e547cf(int64_t a, int64_t b) { return a == b; }
static bool he_eq_87ed8c84ed(he_list_87ed8c84ed a, he_list_87ed8c84ed b) { if(a.length!=b.length || a.length>1000000) return false;
for(size_t i=0;i<a.length;i++) if(!he_eq_5f30e547cf(a.data[i],b.data[i])) return false; return true; }
int main(void) {
assert(he_eq_87ed8c84ed(he_HumanEval_5_intersperse(((he_list_87ed8c84ed){.data=NULL,.length=0}),INT64_C(7)), ((he_list_87ed8c84ed){.data=NULL,.length=0})));
assert(he_eq_87ed8c84ed(he_HumanEval_5_intersperse(((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(5),INT64_C(6),INT64_C(3),INT64_C(2)},.length=4}),INT64_C(8)), ((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(5),INT64_C(8),INT64_C(6),INT64_C(8),INT64_C(3),INT64_C(8),INT64_C(2)},.length=7})));
assert(he_eq_87ed8c84ed(he_HumanEval_5_intersperse(((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(2),INT64_C(2),INT64_C(2)},.length=3}),INT64_C(2)), ((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(2),INT64_C(2),INT64_C(2),INT64_C(2),INT64_C(2)},.length=5})));
return 0;
}