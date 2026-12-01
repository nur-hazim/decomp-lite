#include "he_HumanEval_100_make_a_pile.c"
#undef NDEBUG
#include <assert.h>
static bool he_eq_5f30e547cf(int64_t a, int64_t b) { return a == b; }
static bool he_eq_87ed8c84ed(he_list_87ed8c84ed a, he_list_87ed8c84ed b) { if(a.length!=b.length || a.length>1000000) return false;
for(size_t i=0;i<a.length;i++) if(!he_eq_5f30e547cf(a.data[i],b.data[i])) return false; return true; }
int main(void) {
assert(he_eq_87ed8c84ed(he_HumanEval_100_make_a_pile(INT64_C(3)), ((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(3),INT64_C(5),INT64_C(7)},.length=3})));
assert(he_eq_87ed8c84ed(he_HumanEval_100_make_a_pile(INT64_C(4)), ((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(4),INT64_C(6),INT64_C(8),INT64_C(10)},.length=4})));
assert(he_eq_87ed8c84ed(he_HumanEval_100_make_a_pile(INT64_C(5)), ((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(5),INT64_C(7),INT64_C(9),INT64_C(11),INT64_C(13)},.length=5})));
assert(he_eq_87ed8c84ed(he_HumanEval_100_make_a_pile(INT64_C(6)), ((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(6),INT64_C(8),INT64_C(10),INT64_C(12),INT64_C(14),INT64_C(16)},.length=6})));
assert(he_eq_87ed8c84ed(he_HumanEval_100_make_a_pile(INT64_C(8)), ((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(8),INT64_C(10),INT64_C(12),INT64_C(14),INT64_C(16),INT64_C(18),INT64_C(20),INT64_C(22)},.length=8})));
return 0;
}