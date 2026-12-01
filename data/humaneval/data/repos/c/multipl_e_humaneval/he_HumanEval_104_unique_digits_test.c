#include "he_HumanEval_104_unique_digits.c"
#undef NDEBUG
#include <assert.h>
static bool he_eq_5f30e547cf(int64_t a, int64_t b) { return a == b; }
static bool he_eq_87ed8c84ed(he_list_87ed8c84ed a, he_list_87ed8c84ed b) { if(a.length!=b.length || a.length>1000000) return false;
for(size_t i=0;i<a.length;i++) if(!he_eq_5f30e547cf(a.data[i],b.data[i])) return false; return true; }
int main(void) {
assert(he_eq_87ed8c84ed(he_HumanEval_104_unique_digits(((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(15),INT64_C(33),INT64_C(1422),INT64_C(1)},.length=4})), ((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(1),INT64_C(15),INT64_C(33)},.length=3})));
assert(he_eq_87ed8c84ed(he_HumanEval_104_unique_digits(((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(152),INT64_C(323),INT64_C(1422),INT64_C(10)},.length=4})), ((he_list_87ed8c84ed){.data=NULL,.length=0})));
assert(he_eq_87ed8c84ed(he_HumanEval_104_unique_digits(((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(12345),INT64_C(2033),INT64_C(111),INT64_C(151)},.length=4})), ((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(111),INT64_C(151)},.length=2})));
assert(he_eq_87ed8c84ed(he_HumanEval_104_unique_digits(((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(135),INT64_C(103),INT64_C(31)},.length=3})), ((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(31),INT64_C(135)},.length=2})));
return 0;
}