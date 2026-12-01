#include "he_HumanEval_107_even_odd_palindrome.c"
#undef NDEBUG
#include <assert.h>
static bool he_eq_5f30e547cf(int64_t a, int64_t b) { return a == b; }
static bool he_eq_7121a97080(he_tuple_7121a97080 a, he_tuple_7121a97080 b) { return he_eq_5f30e547cf(a.item0,b.item0) && he_eq_5f30e547cf(a.item1,b.item1); }
int main(void) {
assert(he_eq_7121a97080(he_HumanEval_107_even_odd_palindrome(INT64_C(123)), ((he_tuple_7121a97080){.item0=INT64_C(8),.item1=INT64_C(13)})));
assert(he_eq_7121a97080(he_HumanEval_107_even_odd_palindrome(INT64_C(12)), ((he_tuple_7121a97080){.item0=INT64_C(4),.item1=INT64_C(6)})));
assert(he_eq_7121a97080(he_HumanEval_107_even_odd_palindrome(INT64_C(3)), ((he_tuple_7121a97080){.item0=INT64_C(1),.item1=INT64_C(2)})));
assert(he_eq_7121a97080(he_HumanEval_107_even_odd_palindrome(INT64_C(63)), ((he_tuple_7121a97080){.item0=INT64_C(6),.item1=INT64_C(8)})));
assert(he_eq_7121a97080(he_HumanEval_107_even_odd_palindrome(INT64_C(25)), ((he_tuple_7121a97080){.item0=INT64_C(5),.item1=INT64_C(6)})));
assert(he_eq_7121a97080(he_HumanEval_107_even_odd_palindrome(INT64_C(19)), ((he_tuple_7121a97080){.item0=INT64_C(4),.item1=INT64_C(6)})));
assert(he_eq_7121a97080(he_HumanEval_107_even_odd_palindrome(INT64_C(9)), ((he_tuple_7121a97080){.item0=INT64_C(4),.item1=INT64_C(5)})));
assert(he_eq_7121a97080(he_HumanEval_107_even_odd_palindrome(INT64_C(1)), ((he_tuple_7121a97080){.item0=INT64_C(0),.item1=INT64_C(1)})));
return 0;
}