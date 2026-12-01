#include "he_HumanEval_21_rescale_to_unit.c"
#undef NDEBUG
#include <assert.h>
static bool he_eq_c3d1a26038(double a, double b) { return a == b; }
static bool he_eq_9ecf55af63(he_list_9ecf55af63 a, he_list_9ecf55af63 b) { if(a.length!=b.length || a.length>1000000) return false;
for(size_t i=0;i<a.length;i++) if(!he_eq_c3d1a26038(a.data[i],b.data[i])) return false; return true; }
int main(void) {
assert(he_eq_9ecf55af63(he_HumanEval_21_rescale_to_unit(((he_list_9ecf55af63){.data=(double[]){2.0,49.9},.length=2})), ((he_list_9ecf55af63){.data=(double[]){0.0,1.0},.length=2})));
assert(he_eq_9ecf55af63(he_HumanEval_21_rescale_to_unit(((he_list_9ecf55af63){.data=(double[]){100.0,49.9},.length=2})), ((he_list_9ecf55af63){.data=(double[]){1.0,0.0},.length=2})));
assert(he_eq_9ecf55af63(he_HumanEval_21_rescale_to_unit(((he_list_9ecf55af63){.data=(double[]){1.0,2.0,3.0,4.0,5.0},.length=5})), ((he_list_9ecf55af63){.data=(double[]){0.0,0.25,0.5,0.75,1.0},.length=5})));
assert(he_eq_9ecf55af63(he_HumanEval_21_rescale_to_unit(((he_list_9ecf55af63){.data=(double[]){2.0,1.0,5.0,3.0,4.0},.length=5})), ((he_list_9ecf55af63){.data=(double[]){0.25,0.0,1.0,0.5,0.75},.length=5})));
assert(he_eq_9ecf55af63(he_HumanEval_21_rescale_to_unit(((he_list_9ecf55af63){.data=(double[]){12.0,11.0,15.0,13.0,14.0},.length=5})), ((he_list_9ecf55af63){.data=(double[]){0.25,0.0,1.0,0.5,0.75},.length=5})));
return 0;
}