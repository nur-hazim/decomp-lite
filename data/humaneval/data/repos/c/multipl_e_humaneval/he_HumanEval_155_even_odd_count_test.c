#include "he_HumanEval_155_even_odd_count.c"
#undef NDEBUG
#include <assert.h>
static bool he_eq_5f30e547cf(int64_t a, int64_t b) { return a == b; }
static bool he_eq_7121a97080(he_tuple_7121a97080 a, he_tuple_7121a97080 b) { return he_eq_5f30e547cf(a.item0,b.item0) && he_eq_5f30e547cf(a.item1,b.item1); }
int main(void) {
assert(he_eq_7121a97080(he_HumanEval_155_even_odd_count(INT64_C(7)), ((he_tuple_7121a97080){.item0=INT64_C(0),.item1=INT64_C(1)})));
assert(he_eq_7121a97080(he_HumanEval_155_even_odd_count((-INT64_C(78))), ((he_tuple_7121a97080){.item0=INT64_C(1),.item1=INT64_C(1)})));
assert(he_eq_7121a97080(he_HumanEval_155_even_odd_count(INT64_C(3452)), ((he_tuple_7121a97080){.item0=INT64_C(2),.item1=INT64_C(2)})));
assert(he_eq_7121a97080(he_HumanEval_155_even_odd_count(INT64_C(346211)), ((he_tuple_7121a97080){.item0=INT64_C(3),.item1=INT64_C(3)})));
assert(he_eq_7121a97080(he_HumanEval_155_even_odd_count((-INT64_C(345821))), ((he_tuple_7121a97080){.item0=INT64_C(3),.item1=INT64_C(3)})));
assert(he_eq_7121a97080(he_HumanEval_155_even_odd_count((-INT64_C(2))), ((he_tuple_7121a97080){.item0=INT64_C(1),.item1=INT64_C(0)})));
assert(he_eq_7121a97080(he_HumanEval_155_even_odd_count((-INT64_C(45347))), ((he_tuple_7121a97080){.item0=INT64_C(2),.item1=INT64_C(3)})));
assert(he_eq_7121a97080(he_HumanEval_155_even_odd_count(INT64_C(0)), ((he_tuple_7121a97080){.item0=INT64_C(1),.item1=INT64_C(0)})));
return 0;
}