#include "he_HumanEval_8_sum_product.c"
#undef NDEBUG
#include <assert.h>
static bool he_eq_5f30e547cf(int64_t a, int64_t b) { return a == b; }
static bool he_eq_87ed8c84ed(he_list_87ed8c84ed a, he_list_87ed8c84ed b) { if(a.length!=b.length || a.length>1000000) return false;
for(size_t i=0;i<a.length;i++) if(!he_eq_5f30e547cf(a.data[i],b.data[i])) return false; return true; }
static bool he_eq_7121a97080(he_tuple_7121a97080 a, he_tuple_7121a97080 b) { return he_eq_5f30e547cf(a.item0,b.item0) && he_eq_5f30e547cf(a.item1,b.item1); }
int main(void) {
assert(he_eq_7121a97080(he_HumanEval_8_sum_product(((he_list_87ed8c84ed){.data=NULL,.length=0})), ((he_tuple_7121a97080){.item0=INT64_C(0),.item1=INT64_C(1)})));
assert(he_eq_7121a97080(he_HumanEval_8_sum_product(((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(1),INT64_C(1),INT64_C(1)},.length=3})), ((he_tuple_7121a97080){.item0=INT64_C(3),.item1=INT64_C(1)})));
assert(he_eq_7121a97080(he_HumanEval_8_sum_product(((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(100),INT64_C(0)},.length=2})), ((he_tuple_7121a97080){.item0=INT64_C(100),.item1=INT64_C(0)})));
assert(he_eq_7121a97080(he_HumanEval_8_sum_product(((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(3),INT64_C(5),INT64_C(7)},.length=3})), ((he_tuple_7121a97080){.item0=INT64_C(15),.item1=INT64_C(105)})));
assert(he_eq_7121a97080(he_HumanEval_8_sum_product(((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(10)},.length=1})), ((he_tuple_7121a97080){.item0=INT64_C(10),.item1=INT64_C(10)})));
return 0;
}