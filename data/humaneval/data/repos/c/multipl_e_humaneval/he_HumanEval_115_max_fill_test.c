#include "he_HumanEval_115_max_fill.c"
#undef NDEBUG
#include <assert.h>
static bool he_eq_5f30e547cf(int64_t a, int64_t b) { return a == b; }
static bool he_eq_87ed8c84ed(he_list_87ed8c84ed a, he_list_87ed8c84ed b) { if(a.length!=b.length || a.length>1000000) return false;
for(size_t i=0;i<a.length;i++) if(!he_eq_5f30e547cf(a.data[i],b.data[i])) return false; return true; }
static bool he_eq_06593891c3(he_list_06593891c3 a, he_list_06593891c3 b) { if(a.length!=b.length || a.length>1000000) return false;
for(size_t i=0;i<a.length;i++) if(!he_eq_87ed8c84ed(a.data[i],b.data[i])) return false; return true; }
int main(void) {
assert(he_eq_5f30e547cf(he_HumanEval_115_max_fill(((he_list_06593891c3){.data=(he_list_87ed8c84ed[]){((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(0),INT64_C(0),INT64_C(1),INT64_C(0)},.length=4}),((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(0),INT64_C(1),INT64_C(0),INT64_C(0)},.length=4}),((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(1),INT64_C(1),INT64_C(1),INT64_C(1)},.length=4})},.length=3}),INT64_C(1)), INT64_C(6)));
assert(he_eq_5f30e547cf(he_HumanEval_115_max_fill(((he_list_06593891c3){.data=(he_list_87ed8c84ed[]){((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(0),INT64_C(0),INT64_C(1),INT64_C(1)},.length=4}),((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(0),INT64_C(0),INT64_C(0),INT64_C(0)},.length=4}),((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(1),INT64_C(1),INT64_C(1),INT64_C(1)},.length=4}),((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(0),INT64_C(1),INT64_C(1),INT64_C(1)},.length=4})},.length=4}),INT64_C(2)), INT64_C(5)));
assert(he_eq_5f30e547cf(he_HumanEval_115_max_fill(((he_list_06593891c3){.data=(he_list_87ed8c84ed[]){((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(0),INT64_C(0),INT64_C(0)},.length=3}),((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(0),INT64_C(0),INT64_C(0)},.length=3})},.length=2}),INT64_C(5)), INT64_C(0)));
assert(he_eq_5f30e547cf(he_HumanEval_115_max_fill(((he_list_06593891c3){.data=(he_list_87ed8c84ed[]){((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(1),INT64_C(1),INT64_C(1),INT64_C(1)},.length=4}),((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(1),INT64_C(1),INT64_C(1),INT64_C(1)},.length=4})},.length=2}),INT64_C(2)), INT64_C(4)));
assert(he_eq_5f30e547cf(he_HumanEval_115_max_fill(((he_list_06593891c3){.data=(he_list_87ed8c84ed[]){((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(1),INT64_C(1),INT64_C(1),INT64_C(1)},.length=4}),((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(1),INT64_C(1),INT64_C(1),INT64_C(1)},.length=4})},.length=2}),INT64_C(9)), INT64_C(2)));
return 0;
}