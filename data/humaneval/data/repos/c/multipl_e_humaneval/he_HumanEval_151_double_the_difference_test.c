#include "he_HumanEval_151_double_the_difference.c"
#undef NDEBUG
#include <assert.h>
static bool he_eq_c3d1a26038(double a, double b) { return a == b; }
static bool he_eq_9ecf55af63(he_list_9ecf55af63 a, he_list_9ecf55af63 b) { if(a.length!=b.length || a.length>1000000) return false;
for(size_t i=0;i<a.length;i++) if(!he_eq_c3d1a26038(a.data[i],b.data[i])) return false; return true; }
static bool he_eq_5f30e547cf(int64_t a, int64_t b) { return a == b; }
int main(void) {
assert(he_eq_5f30e547cf(he_HumanEval_151_double_the_difference(((he_list_9ecf55af63){.data=NULL,.length=0})), INT64_C(0)));
assert(he_eq_5f30e547cf(he_HumanEval_151_double_the_difference(((he_list_9ecf55af63){.data=(double[]){5.0,4.0},.length=2})), INT64_C(25)));
assert(he_eq_5f30e547cf(he_HumanEval_151_double_the_difference(((he_list_9ecf55af63){.data=(double[]){0.1,0.2,0.3},.length=3})), INT64_C(0)));
assert(he_eq_5f30e547cf(he_HumanEval_151_double_the_difference(((he_list_9ecf55af63){.data=(double[]){-10.0,-20.0,-30.0},.length=3})), INT64_C(0)));
assert(he_eq_5f30e547cf(he_HumanEval_151_double_the_difference(((he_list_9ecf55af63){.data=(double[]){-1.0,-2.0,8.0},.length=3})), INT64_C(0)));
assert(he_eq_5f30e547cf(he_HumanEval_151_double_the_difference(((he_list_9ecf55af63){.data=(double[]){0.2,3.0,5.0},.length=3})), INT64_C(34)));
assert(he_eq_5f30e547cf(he_HumanEval_151_double_the_difference(((he_list_9ecf55af63){.data=(double[]){-9.0,-7.0,-5.0,-3.0,-1.0,1.0,3.0,5.0,7.0,9.0},.length=10})), INT64_C(165)));
return 0;
}