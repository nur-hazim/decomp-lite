#include "he_HumanEval_6_parse_nested_parens.c"
#undef NDEBUG
#include <assert.h>
static bool he_eq_cece7a04c1(char * a, char * b) { return a && b && strcmp(a,b)==0; }
static bool he_eq_5f30e547cf(int64_t a, int64_t b) { return a == b; }
static bool he_eq_87ed8c84ed(he_list_87ed8c84ed a, he_list_87ed8c84ed b) { if(a.length!=b.length || a.length>1000000) return false;
for(size_t i=0;i<a.length;i++) if(!he_eq_5f30e547cf(a.data[i],b.data[i])) return false; return true; }
int main(void) {
assert(he_eq_87ed8c84ed(he_HumanEval_6_parse_nested_parens("\050\050\051\050\051\051\040\050\050\050\051\051\051\040\050\051\040\050\050\050\051\051\050\051\050\051\051"), ((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(2),INT64_C(3),INT64_C(1),INT64_C(3)},.length=4})));
assert(he_eq_87ed8c84ed(he_HumanEval_6_parse_nested_parens("\050\051\040\050\050\051\051\040\050\050\050\051\051\051\040\050\050\050\050\051\051\051\051"), ((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(1),INT64_C(2),INT64_C(3),INT64_C(4)},.length=4})));
assert(he_eq_87ed8c84ed(he_HumanEval_6_parse_nested_parens("\050\050\051\050\050\051\051\050\050\050\051\051\051\051"), ((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(4)},.length=1})));
return 0;
}