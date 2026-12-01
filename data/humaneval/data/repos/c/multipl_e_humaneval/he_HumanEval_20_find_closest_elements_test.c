#include "he_HumanEval_20_find_closest_elements.c"
#undef NDEBUG
#include <assert.h>
static bool he_eq_c3d1a26038(double a, double b) { return a == b; }
static bool he_eq_9ecf55af63(he_list_9ecf55af63 a, he_list_9ecf55af63 b) { if(a.length!=b.length || a.length>1000000) return false;
for(size_t i=0;i<a.length;i++) if(!he_eq_c3d1a26038(a.data[i],b.data[i])) return false; return true; }
static bool he_eq_f4e952fca0(he_tuple_f4e952fca0 a, he_tuple_f4e952fca0 b) { return he_eq_c3d1a26038(a.item0,b.item0) && he_eq_c3d1a26038(a.item1,b.item1); }
int main(void) {
assert(he_eq_f4e952fca0(he_HumanEval_20_find_closest_elements(((he_list_9ecf55af63){.data=(double[]){1.0,2.0,3.9,4.0,5.0,2.2},.length=6})), ((he_tuple_f4e952fca0){.item0=3.9,.item1=4.0})));
assert(he_eq_f4e952fca0(he_HumanEval_20_find_closest_elements(((he_list_9ecf55af63){.data=(double[]){1.0,2.0,5.9,4.0,5.0},.length=5})), ((he_tuple_f4e952fca0){.item0=5.0,.item1=5.9})));
assert(he_eq_f4e952fca0(he_HumanEval_20_find_closest_elements(((he_list_9ecf55af63){.data=(double[]){1.0,2.0,3.0,4.0,5.0,2.2},.length=6})), ((he_tuple_f4e952fca0){.item0=2.0,.item1=2.2})));
assert(he_eq_f4e952fca0(he_HumanEval_20_find_closest_elements(((he_list_9ecf55af63){.data=(double[]){1.0,2.0,3.0,4.0,5.0,2.0},.length=6})), ((he_tuple_f4e952fca0){.item0=2.0,.item1=2.0})));
assert(he_eq_f4e952fca0(he_HumanEval_20_find_closest_elements(((he_list_9ecf55af63){.data=(double[]){1.1,2.2,3.1,4.1,5.1},.length=5})), ((he_tuple_f4e952fca0){.item0=2.2,.item1=3.1})));
return 0;
}