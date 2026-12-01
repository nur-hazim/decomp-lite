#include "he_HumanEval_133_sum_squares.c"
#undef NDEBUG
#include <assert.h>
static bool he_eq_c3d1a26038(double a, double b) { return a == b; }
static bool he_eq_9ecf55af63(he_list_9ecf55af63 a, he_list_9ecf55af63 b) { if(a.length!=b.length || a.length>1000000) return false;
for(size_t i=0;i<a.length;i++) if(!he_eq_c3d1a26038(a.data[i],b.data[i])) return false; return true; }
static bool he_eq_5f30e547cf(int64_t a, int64_t b) { return a == b; }
int main(void) {
assert(he_eq_5f30e547cf(he_HumanEval_133_sum_squares(((he_list_9ecf55af63){.data=(double[]){1.0,2.0,3.0},.length=3})), INT64_C(14)));
assert(he_eq_5f30e547cf(he_HumanEval_133_sum_squares(((he_list_9ecf55af63){.data=(double[]){1.0,2.0,3.0},.length=3})), INT64_C(14)));
assert(he_eq_5f30e547cf(he_HumanEval_133_sum_squares(((he_list_9ecf55af63){.data=(double[]){1.0,3.0,5.0,7.0},.length=4})), INT64_C(84)));
assert(he_eq_5f30e547cf(he_HumanEval_133_sum_squares(((he_list_9ecf55af63){.data=(double[]){1.4,4.2,0.0},.length=3})), INT64_C(29)));
assert(he_eq_5f30e547cf(he_HumanEval_133_sum_squares(((he_list_9ecf55af63){.data=(double[]){-2.4,1.0,1.0},.length=3})), INT64_C(6)));
assert(he_eq_5f30e547cf(he_HumanEval_133_sum_squares(((he_list_9ecf55af63){.data=(double[]){100.0,1.0,15.0,2.0},.length=4})), INT64_C(10230)));
assert(he_eq_5f30e547cf(he_HumanEval_133_sum_squares(((he_list_9ecf55af63){.data=(double[]){10000.0,10000.0},.length=2})), INT64_C(200000000)));
assert(he_eq_5f30e547cf(he_HumanEval_133_sum_squares(((he_list_9ecf55af63){.data=(double[]){-1.4,4.6,6.3},.length=3})), INT64_C(75)));
assert(he_eq_5f30e547cf(he_HumanEval_133_sum_squares(((he_list_9ecf55af63){.data=(double[]){-1.4,17.9,18.9,19.9},.length=4})), INT64_C(1086)));
assert(he_eq_5f30e547cf(he_HumanEval_133_sum_squares(((he_list_9ecf55af63){.data=(double[]){0.0},.length=1})), INT64_C(0)));
assert(he_eq_5f30e547cf(he_HumanEval_133_sum_squares(((he_list_9ecf55af63){.data=(double[]){-1.0},.length=1})), INT64_C(1)));
assert(he_eq_5f30e547cf(he_HumanEval_133_sum_squares(((he_list_9ecf55af63){.data=(double[]){-1.0,1.0,0.0},.length=3})), INT64_C(2)));
return 0;
}