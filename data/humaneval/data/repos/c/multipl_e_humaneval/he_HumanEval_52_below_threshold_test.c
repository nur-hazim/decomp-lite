#include "he_HumanEval_52_below_threshold.c"
#undef NDEBUG
#include <assert.h>
static bool he_eq_5f30e547cf(int64_t a, int64_t b) { return a == b; }
static bool he_eq_87ed8c84ed(he_list_87ed8c84ed a, he_list_87ed8c84ed b) { if(a.length!=b.length || a.length>1000000) return false;
for(size_t i=0;i<a.length;i++) if(!he_eq_5f30e547cf(a.data[i],b.data[i])) return false; return true; }
static bool he_eq_c62748c92c(bool a, bool b) { return a == b; }
int main(void) {
assert(he_eq_c62748c92c(he_HumanEval_52_below_threshold(((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(1),INT64_C(2),INT64_C(4),INT64_C(10)},.length=4}),INT64_C(100)), true));
assert(he_eq_c62748c92c(he_HumanEval_52_below_threshold(((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(1),INT64_C(20),INT64_C(4),INT64_C(10)},.length=4}),INT64_C(5)), false));
assert(he_eq_c62748c92c(he_HumanEval_52_below_threshold(((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(1),INT64_C(20),INT64_C(4),INT64_C(10)},.length=4}),INT64_C(21)), true));
assert(he_eq_c62748c92c(he_HumanEval_52_below_threshold(((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(1),INT64_C(20),INT64_C(4),INT64_C(10)},.length=4}),INT64_C(22)), true));
assert(he_eq_c62748c92c(he_HumanEval_52_below_threshold(((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(1),INT64_C(8),INT64_C(4),INT64_C(10)},.length=4}),INT64_C(11)), true));
assert(he_eq_c62748c92c(he_HumanEval_52_below_threshold(((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(1),INT64_C(8),INT64_C(4),INT64_C(10)},.length=4}),INT64_C(10)), false));
return 0;
}