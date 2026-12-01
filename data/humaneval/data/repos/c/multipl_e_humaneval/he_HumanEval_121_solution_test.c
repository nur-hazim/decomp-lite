#include "he_HumanEval_121_solution.c"
#undef NDEBUG
#include <assert.h>
static bool he_eq_5f30e547cf(int64_t a, int64_t b) { return a == b; }
static bool he_eq_87ed8c84ed(he_list_87ed8c84ed a, he_list_87ed8c84ed b) { if(a.length!=b.length || a.length>1000000) return false;
for(size_t i=0;i<a.length;i++) if(!he_eq_5f30e547cf(a.data[i],b.data[i])) return false; return true; }
int main(void) {
assert(he_eq_5f30e547cf(he_HumanEval_121_solution(((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(5),INT64_C(8),INT64_C(7),INT64_C(1)},.length=4})), INT64_C(12)));
assert(he_eq_5f30e547cf(he_HumanEval_121_solution(((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(3),INT64_C(3),INT64_C(3),INT64_C(3),INT64_C(3)},.length=5})), INT64_C(9)));
assert(he_eq_5f30e547cf(he_HumanEval_121_solution(((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(30),INT64_C(13),INT64_C(24),INT64_C(321)},.length=4})), INT64_C(0)));
assert(he_eq_5f30e547cf(he_HumanEval_121_solution(((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(5),INT64_C(9)},.length=2})), INT64_C(5)));
assert(he_eq_5f30e547cf(he_HumanEval_121_solution(((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(2),INT64_C(4),INT64_C(8)},.length=3})), INT64_C(0)));
assert(he_eq_5f30e547cf(he_HumanEval_121_solution(((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(30),INT64_C(13),INT64_C(23),INT64_C(32)},.length=4})), INT64_C(23)));
assert(he_eq_5f30e547cf(he_HumanEval_121_solution(((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(3),INT64_C(13),INT64_C(2),INT64_C(9)},.length=4})), INT64_C(3)));
return 0;
}