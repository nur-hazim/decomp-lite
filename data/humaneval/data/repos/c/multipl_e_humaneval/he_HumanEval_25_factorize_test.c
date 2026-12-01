#include "he_HumanEval_25_factorize.c"
#undef NDEBUG
#include <assert.h>
static bool he_eq_5f30e547cf(int64_t a, int64_t b) { return a == b; }
static bool he_eq_87ed8c84ed(he_list_87ed8c84ed a, he_list_87ed8c84ed b) { if(a.length!=b.length || a.length>1000000) return false;
for(size_t i=0;i<a.length;i++) if(!he_eq_5f30e547cf(a.data[i],b.data[i])) return false; return true; }
int main(void) {
assert(he_eq_87ed8c84ed(he_HumanEval_25_factorize(INT64_C(2)), ((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(2)},.length=1})));
assert(he_eq_87ed8c84ed(he_HumanEval_25_factorize(INT64_C(4)), ((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(2),INT64_C(2)},.length=2})));
assert(he_eq_87ed8c84ed(he_HumanEval_25_factorize(INT64_C(8)), ((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(2),INT64_C(2),INT64_C(2)},.length=3})));
assert(he_eq_87ed8c84ed(he_HumanEval_25_factorize(INT64_C(57)), ((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(3),INT64_C(19)},.length=2})));
assert(he_eq_87ed8c84ed(he_HumanEval_25_factorize(INT64_C(3249)), ((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(3),INT64_C(3),INT64_C(19),INT64_C(19)},.length=4})));
assert(he_eq_87ed8c84ed(he_HumanEval_25_factorize(INT64_C(185193)), ((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(3),INT64_C(3),INT64_C(3),INT64_C(19),INT64_C(19),INT64_C(19)},.length=6})));
assert(he_eq_87ed8c84ed(he_HumanEval_25_factorize(INT64_C(20577)), ((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(3),INT64_C(19),INT64_C(19),INT64_C(19)},.length=4})));
assert(he_eq_87ed8c84ed(he_HumanEval_25_factorize(INT64_C(18)), ((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(2),INT64_C(3),INT64_C(3)},.length=3})));
return 0;
}