#include "he_HumanEval_160_do_algebra.c"
#undef NDEBUG
#include <assert.h>
static bool he_eq_cece7a04c1(char * a, char * b) { return a && b && strcmp(a,b)==0; }
static bool he_eq_1ea63e70ae(he_list_1ea63e70ae a, he_list_1ea63e70ae b) { if(a.length!=b.length || a.length>1000000) return false;
for(size_t i=0;i<a.length;i++) if(!he_eq_cece7a04c1(a.data[i],b.data[i])) return false; return true; }
static bool he_eq_5f30e547cf(int64_t a, int64_t b) { return a == b; }
static bool he_eq_87ed8c84ed(he_list_87ed8c84ed a, he_list_87ed8c84ed b) { if(a.length!=b.length || a.length>1000000) return false;
for(size_t i=0;i<a.length;i++) if(!he_eq_5f30e547cf(a.data[i],b.data[i])) return false; return true; }
int main(void) {
assert(he_eq_5f30e547cf(he_HumanEval_160_do_algebra(((he_list_1ea63e70ae){.data=(char *[]){"\052\052","\052","\053"},.length=3}),((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(2),INT64_C(3),INT64_C(4),INT64_C(5)},.length=4})), INT64_C(37)));
assert(he_eq_5f30e547cf(he_HumanEval_160_do_algebra(((he_list_1ea63e70ae){.data=(char *[]){"\053","\052","\055"},.length=3}),((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(2),INT64_C(3),INT64_C(4),INT64_C(5)},.length=4})), INT64_C(9)));
assert(he_eq_5f30e547cf(he_HumanEval_160_do_algebra(((he_list_1ea63e70ae){.data=(char *[]){"\057\057","\052"},.length=2}),((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(7),INT64_C(3),INT64_C(4)},.length=3})), INT64_C(8)));
return 0;
}