#include "he_HumanEval_4_mean_absolute_deviation.c"
#undef NDEBUG
#include <assert.h>
static bool he_eq_c3d1a26038(double a, double b) { return a == b; }
static bool he_eq_9ecf55af63(he_list_9ecf55af63 a, he_list_9ecf55af63 b) { if(a.length!=b.length || a.length>1000000) return false;
for(size_t i=0;i<a.length;i++) if(!he_eq_c3d1a26038(a.data[i],b.data[i])) return false; return true; }
int main(void) {
assert(he_eq_c3d1a26038(he_HumanEval_4_mean_absolute_deviation(((he_list_9ecf55af63){.data=(double[]){1.0,2.0},.length=2})), 0.5));
assert(he_eq_c3d1a26038(he_HumanEval_4_mean_absolute_deviation(((he_list_9ecf55af63){.data=(double[]){1.0,2.0,3.0,4.0},.length=4})), 1.0));
assert(he_eq_c3d1a26038(he_HumanEval_4_mean_absolute_deviation(((he_list_9ecf55af63){.data=(double[]){1.0,2.0,3.0,4.0,5.0},.length=5})), 1.2));
return 0;
}