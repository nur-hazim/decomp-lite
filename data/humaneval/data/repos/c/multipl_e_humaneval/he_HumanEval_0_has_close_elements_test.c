#include "he_HumanEval_0_has_close_elements.c"
#undef NDEBUG
#include <assert.h>
static bool he_eq_c3d1a26038(double a, double b) { return a == b; }
static bool he_eq_9ecf55af63(he_list_9ecf55af63 a, he_list_9ecf55af63 b) { if(a.length!=b.length || a.length>1000000) return false;
for(size_t i=0;i<a.length;i++) if(!he_eq_c3d1a26038(a.data[i],b.data[i])) return false; return true; }
static bool he_eq_c62748c92c(bool a, bool b) { return a == b; }
int main(void) {
assert(he_eq_c62748c92c(he_HumanEval_0_has_close_elements(((he_list_9ecf55af63){.data=(double[]){1.0,2.0,3.9,4.0,5.0,2.2},.length=6}),0.3), true));
assert(he_eq_c62748c92c(he_HumanEval_0_has_close_elements(((he_list_9ecf55af63){.data=(double[]){1.0,2.0,3.9,4.0,5.0,2.2},.length=6}),0.05), false));
assert(he_eq_c62748c92c(he_HumanEval_0_has_close_elements(((he_list_9ecf55af63){.data=(double[]){1.0,2.0,5.9,4.0,5.0},.length=5}),0.95), true));
assert(he_eq_c62748c92c(he_HumanEval_0_has_close_elements(((he_list_9ecf55af63){.data=(double[]){1.0,2.0,5.9,4.0,5.0},.length=5}),0.8), false));
assert(he_eq_c62748c92c(he_HumanEval_0_has_close_elements(((he_list_9ecf55af63){.data=(double[]){1.0,2.0,3.0,4.0,5.0,2.0},.length=6}),0.1), true));
assert(he_eq_c62748c92c(he_HumanEval_0_has_close_elements(((he_list_9ecf55af63){.data=(double[]){1.1,2.2,3.1,4.1,5.1},.length=5}),1.0), true));
assert(he_eq_c62748c92c(he_HumanEval_0_has_close_elements(((he_list_9ecf55af63){.data=(double[]){1.1,2.2,3.1,4.1,5.1},.length=5}),0.5), false));
return 0;
}