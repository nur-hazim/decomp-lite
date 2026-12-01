#include "he_HumanEval_57_monotonic.c"
#undef NDEBUG
#include <assert.h>
static bool he_eq_5f30e547cf(int64_t a, int64_t b) { return a == b; }
static bool he_eq_87ed8c84ed(he_list_87ed8c84ed a, he_list_87ed8c84ed b) { if(a.length!=b.length || a.length>1000000) return false;
for(size_t i=0;i<a.length;i++) if(!he_eq_5f30e547cf(a.data[i],b.data[i])) return false; return true; }
static bool he_eq_c62748c92c(bool a, bool b) { return a == b; }
int main(void) {
assert(he_eq_c62748c92c(he_HumanEval_57_monotonic(((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(1),INT64_C(2),INT64_C(4),INT64_C(10)},.length=4})), true));
assert(he_eq_c62748c92c(he_HumanEval_57_monotonic(((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(1),INT64_C(2),INT64_C(4),INT64_C(20)},.length=4})), true));
assert(he_eq_c62748c92c(he_HumanEval_57_monotonic(((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(1),INT64_C(20),INT64_C(4),INT64_C(10)},.length=4})), false));
assert(he_eq_c62748c92c(he_HumanEval_57_monotonic(((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(4),INT64_C(1),INT64_C(0),(-INT64_C(10))},.length=4})), true));
assert(he_eq_c62748c92c(he_HumanEval_57_monotonic(((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(4),INT64_C(1),INT64_C(1),INT64_C(0)},.length=4})), true));
assert(he_eq_c62748c92c(he_HumanEval_57_monotonic(((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(1),INT64_C(2),INT64_C(3),INT64_C(2),INT64_C(5),INT64_C(60)},.length=6})), false));
assert(he_eq_c62748c92c(he_HumanEval_57_monotonic(((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(1),INT64_C(2),INT64_C(3),INT64_C(4),INT64_C(5),INT64_C(60)},.length=6})), true));
assert(he_eq_c62748c92c(he_HumanEval_57_monotonic(((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(9),INT64_C(9),INT64_C(9),INT64_C(9)},.length=4})), true));
return 0;
}