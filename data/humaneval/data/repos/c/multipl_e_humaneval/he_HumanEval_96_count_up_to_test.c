#include "he_HumanEval_96_count_up_to.c"
#undef NDEBUG
#include <assert.h>
static bool he_eq_5f30e547cf(int64_t a, int64_t b) { return a == b; }
static bool he_eq_87ed8c84ed(he_list_87ed8c84ed a, he_list_87ed8c84ed b) { if(a.length!=b.length || a.length>1000000) return false;
for(size_t i=0;i<a.length;i++) if(!he_eq_5f30e547cf(a.data[i],b.data[i])) return false; return true; }
int main(void) {
assert(he_eq_87ed8c84ed(he_HumanEval_96_count_up_to(INT64_C(5)), ((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(2),INT64_C(3)},.length=2})));
assert(he_eq_87ed8c84ed(he_HumanEval_96_count_up_to(INT64_C(6)), ((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(2),INT64_C(3),INT64_C(5)},.length=3})));
assert(he_eq_87ed8c84ed(he_HumanEval_96_count_up_to(INT64_C(7)), ((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(2),INT64_C(3),INT64_C(5)},.length=3})));
assert(he_eq_87ed8c84ed(he_HumanEval_96_count_up_to(INT64_C(10)), ((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(2),INT64_C(3),INT64_C(5),INT64_C(7)},.length=4})));
assert(he_eq_87ed8c84ed(he_HumanEval_96_count_up_to(INT64_C(0)), ((he_list_87ed8c84ed){.data=NULL,.length=0})));
assert(he_eq_87ed8c84ed(he_HumanEval_96_count_up_to(INT64_C(22)), ((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(2),INT64_C(3),INT64_C(5),INT64_C(7),INT64_C(11),INT64_C(13),INT64_C(17),INT64_C(19)},.length=8})));
assert(he_eq_87ed8c84ed(he_HumanEval_96_count_up_to(INT64_C(1)), ((he_list_87ed8c84ed){.data=NULL,.length=0})));
assert(he_eq_87ed8c84ed(he_HumanEval_96_count_up_to(INT64_C(18)), ((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(2),INT64_C(3),INT64_C(5),INT64_C(7),INT64_C(11),INT64_C(13),INT64_C(17)},.length=7})));
assert(he_eq_87ed8c84ed(he_HumanEval_96_count_up_to(INT64_C(47)), ((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(2),INT64_C(3),INT64_C(5),INT64_C(7),INT64_C(11),INT64_C(13),INT64_C(17),INT64_C(19),INT64_C(23),INT64_C(29),INT64_C(31),INT64_C(37),INT64_C(41),INT64_C(43)},.length=14})));
assert(he_eq_87ed8c84ed(he_HumanEval_96_count_up_to(INT64_C(101)), ((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(2),INT64_C(3),INT64_C(5),INT64_C(7),INT64_C(11),INT64_C(13),INT64_C(17),INT64_C(19),INT64_C(23),INT64_C(29),INT64_C(31),INT64_C(37),INT64_C(41),INT64_C(43),INT64_C(47),INT64_C(53),INT64_C(59),INT64_C(61),INT64_C(67),INT64_C(71),INT64_C(73),INT64_C(79),INT64_C(83),INT64_C(89),INT64_C(97)},.length=25})));
return 0;
}