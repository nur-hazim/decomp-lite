#include "he_HumanEval_127_intersection.c"
#undef NDEBUG
#include <assert.h>
static bool he_eq_5f30e547cf(int64_t a, int64_t b) { return a == b; }
static bool he_eq_7121a97080(he_tuple_7121a97080 a, he_tuple_7121a97080 b) { return he_eq_5f30e547cf(a.item0,b.item0) && he_eq_5f30e547cf(a.item1,b.item1); }
static bool he_eq_cece7a04c1(char * a, char * b) { return a && b && strcmp(a,b)==0; }
int main(void) {
assert(he_eq_cece7a04c1(he_HumanEval_127_intersection(((he_tuple_7121a97080){.item0=INT64_C(1),.item1=INT64_C(2)}),((he_tuple_7121a97080){.item0=INT64_C(2),.item1=INT64_C(3)})), "\116\117"));
assert(he_eq_cece7a04c1(he_HumanEval_127_intersection(((he_tuple_7121a97080){.item0=(-INT64_C(1)),.item1=INT64_C(1)}),((he_tuple_7121a97080){.item0=INT64_C(0),.item1=INT64_C(4)})), "\116\117"));
assert(he_eq_cece7a04c1(he_HumanEval_127_intersection(((he_tuple_7121a97080){.item0=(-INT64_C(3)),.item1=(-INT64_C(1))}),((he_tuple_7121a97080){.item0=(-INT64_C(5)),.item1=INT64_C(5)})), "\131\105\123"));
assert(he_eq_cece7a04c1(he_HumanEval_127_intersection(((he_tuple_7121a97080){.item0=(-INT64_C(2)),.item1=INT64_C(2)}),((he_tuple_7121a97080){.item0=(-INT64_C(4)),.item1=INT64_C(0)})), "\131\105\123"));
assert(he_eq_cece7a04c1(he_HumanEval_127_intersection(((he_tuple_7121a97080){.item0=(-INT64_C(11)),.item1=INT64_C(2)}),((he_tuple_7121a97080){.item0=(-INT64_C(1)),.item1=(-INT64_C(1))})), "\116\117"));
assert(he_eq_cece7a04c1(he_HumanEval_127_intersection(((he_tuple_7121a97080){.item0=INT64_C(1),.item1=INT64_C(2)}),((he_tuple_7121a97080){.item0=INT64_C(3),.item1=INT64_C(5)})), "\116\117"));
assert(he_eq_cece7a04c1(he_HumanEval_127_intersection(((he_tuple_7121a97080){.item0=INT64_C(1),.item1=INT64_C(2)}),((he_tuple_7121a97080){.item0=INT64_C(1),.item1=INT64_C(2)})), "\116\117"));
assert(he_eq_cece7a04c1(he_HumanEval_127_intersection(((he_tuple_7121a97080){.item0=(-INT64_C(2)),.item1=(-INT64_C(2))}),((he_tuple_7121a97080){.item0=(-INT64_C(3)),.item1=(-INT64_C(2))})), "\116\117"));
return 0;
}