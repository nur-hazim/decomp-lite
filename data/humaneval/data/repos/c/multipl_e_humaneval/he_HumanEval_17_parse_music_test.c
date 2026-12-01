#include "he_HumanEval_17_parse_music.c"
#undef NDEBUG
#include <assert.h>
static bool he_eq_cece7a04c1(char * a, char * b) { return a && b && strcmp(a,b)==0; }
static bool he_eq_5f30e547cf(int64_t a, int64_t b) { return a == b; }
static bool he_eq_87ed8c84ed(he_list_87ed8c84ed a, he_list_87ed8c84ed b) { if(a.length!=b.length || a.length>1000000) return false;
for(size_t i=0;i<a.length;i++) if(!he_eq_5f30e547cf(a.data[i],b.data[i])) return false; return true; }
int main(void) {
assert(he_eq_87ed8c84ed(he_HumanEval_17_parse_music(""), ((he_list_87ed8c84ed){.data=NULL,.length=0})));
assert(he_eq_87ed8c84ed(he_HumanEval_17_parse_music("\157\040\157\040\157\040\157"), ((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(4),INT64_C(4),INT64_C(4),INT64_C(4)},.length=4})));
assert(he_eq_87ed8c84ed(he_HumanEval_17_parse_music("\056\174\040\056\174\040\056\174\040\056\174"), ((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(1),INT64_C(1),INT64_C(1),INT64_C(1)},.length=4})));
assert(he_eq_87ed8c84ed(he_HumanEval_17_parse_music("\157\174\040\157\174\040\056\174\040\056\174\040\157\040\157\040\157\040\157"), ((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(2),INT64_C(2),INT64_C(1),INT64_C(1),INT64_C(4),INT64_C(4),INT64_C(4),INT64_C(4)},.length=8})));
assert(he_eq_87ed8c84ed(he_HumanEval_17_parse_music("\157\174\040\056\174\040\157\174\040\056\174\040\157\040\157\174\040\157\040\157\174"), ((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(2),INT64_C(1),INT64_C(2),INT64_C(1),INT64_C(4),INT64_C(2),INT64_C(4),INT64_C(2)},.length=8})));
return 0;
}