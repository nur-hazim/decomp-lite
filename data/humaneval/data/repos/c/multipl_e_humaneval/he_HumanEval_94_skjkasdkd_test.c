#include "he_HumanEval_94_skjkasdkd.c"
#undef NDEBUG
#include <assert.h>
static bool he_eq_5f30e547cf(int64_t a, int64_t b) { return a == b; }
static bool he_eq_87ed8c84ed(he_list_87ed8c84ed a, he_list_87ed8c84ed b) { if(a.length!=b.length || a.length>1000000) return false;
for(size_t i=0;i<a.length;i++) if(!he_eq_5f30e547cf(a.data[i],b.data[i])) return false; return true; }
int main(void) {
assert(he_eq_5f30e547cf(he_HumanEval_94_skjkasdkd(((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(0),INT64_C(3),INT64_C(2),INT64_C(1),INT64_C(3),INT64_C(5),INT64_C(7),INT64_C(4),INT64_C(5),INT64_C(5),INT64_C(5),INT64_C(2),INT64_C(181),INT64_C(32),INT64_C(4),INT64_C(32),INT64_C(3),INT64_C(2),INT64_C(32),INT64_C(324),INT64_C(4),INT64_C(3)},.length=22})), INT64_C(10)));
assert(he_eq_5f30e547cf(he_HumanEval_94_skjkasdkd(((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(1),INT64_C(0),INT64_C(1),INT64_C(8),INT64_C(2),INT64_C(4597),INT64_C(2),INT64_C(1),INT64_C(3),INT64_C(40),INT64_C(1),INT64_C(2),INT64_C(1),INT64_C(2),INT64_C(4),INT64_C(2),INT64_C(5),INT64_C(1)},.length=18})), INT64_C(25)));
assert(he_eq_5f30e547cf(he_HumanEval_94_skjkasdkd(((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(1),INT64_C(3),INT64_C(1),INT64_C(32),INT64_C(5107),INT64_C(34),INT64_C(83278),INT64_C(109),INT64_C(163),INT64_C(23),INT64_C(2323),INT64_C(32),INT64_C(30),INT64_C(1),INT64_C(9),INT64_C(3)},.length=16})), INT64_C(13)));
assert(he_eq_5f30e547cf(he_HumanEval_94_skjkasdkd(((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(0),INT64_C(724),INT64_C(32),INT64_C(71),INT64_C(99),INT64_C(32),INT64_C(6),INT64_C(0),INT64_C(5),INT64_C(91),INT64_C(83),INT64_C(0),INT64_C(5),INT64_C(6)},.length=14})), INT64_C(11)));
assert(he_eq_5f30e547cf(he_HumanEval_94_skjkasdkd(((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(0),INT64_C(81),INT64_C(12),INT64_C(3),INT64_C(1),INT64_C(21)},.length=6})), INT64_C(3)));
assert(he_eq_5f30e547cf(he_HumanEval_94_skjkasdkd(((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(0),INT64_C(8),INT64_C(1),INT64_C(2),INT64_C(1),INT64_C(7)},.length=6})), INT64_C(7)));
assert(he_eq_5f30e547cf(he_HumanEval_94_skjkasdkd(((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(8191)},.length=1})), INT64_C(19)));
assert(he_eq_5f30e547cf(he_HumanEval_94_skjkasdkd(((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(8191),INT64_C(123456),INT64_C(127),INT64_C(7)},.length=4})), INT64_C(19)));
assert(he_eq_5f30e547cf(he_HumanEval_94_skjkasdkd(((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(127),INT64_C(97),INT64_C(8192)},.length=3})), INT64_C(10)));
return 0;
}