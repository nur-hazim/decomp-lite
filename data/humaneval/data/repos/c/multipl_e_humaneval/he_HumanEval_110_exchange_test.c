#include "he_HumanEval_110_exchange.c"
#undef NDEBUG
#include <assert.h>
static bool he_eq_5f30e547cf(int64_t a, int64_t b) { return a == b; }
static bool he_eq_87ed8c84ed(he_list_87ed8c84ed a, he_list_87ed8c84ed b) { if(a.length!=b.length || a.length>1000000) return false;
for(size_t i=0;i<a.length;i++) if(!he_eq_5f30e547cf(a.data[i],b.data[i])) return false; return true; }
static bool he_eq_cece7a04c1(char * a, char * b) { return a && b && strcmp(a,b)==0; }
int main(void) {
assert(he_eq_cece7a04c1(he_HumanEval_110_exchange(((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(1),INT64_C(2),INT64_C(3),INT64_C(4)},.length=4}),((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(1),INT64_C(2),INT64_C(3),INT64_C(4)},.length=4})), "\131\105\123"));
assert(he_eq_cece7a04c1(he_HumanEval_110_exchange(((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(1),INT64_C(2),INT64_C(3),INT64_C(4)},.length=4}),((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(1),INT64_C(5),INT64_C(3),INT64_C(4)},.length=4})), "\116\117"));
assert(he_eq_cece7a04c1(he_HumanEval_110_exchange(((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(1),INT64_C(2),INT64_C(3),INT64_C(4)},.length=4}),((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(2),INT64_C(1),INT64_C(4),INT64_C(3)},.length=4})), "\131\105\123"));
assert(he_eq_cece7a04c1(he_HumanEval_110_exchange(((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(5),INT64_C(7),INT64_C(3)},.length=3}),((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(2),INT64_C(6),INT64_C(4)},.length=3})), "\131\105\123"));
assert(he_eq_cece7a04c1(he_HumanEval_110_exchange(((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(5),INT64_C(7),INT64_C(3)},.length=3}),((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(2),INT64_C(6),INT64_C(3)},.length=3})), "\116\117"));
assert(he_eq_cece7a04c1(he_HumanEval_110_exchange(((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(3),INT64_C(2),INT64_C(6),INT64_C(1),INT64_C(8),INT64_C(9)},.length=6}),((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(3),INT64_C(5),INT64_C(5),INT64_C(1),INT64_C(1),INT64_C(1)},.length=6})), "\116\117"));
assert(he_eq_cece7a04c1(he_HumanEval_110_exchange(((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(100),INT64_C(200)},.length=2}),((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(200),INT64_C(200)},.length=2})), "\131\105\123"));
return 0;
}