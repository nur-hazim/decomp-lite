#include "he_HumanEval_111_histogram.c"
#undef NDEBUG
#include <assert.h>
static bool he_eq_cece7a04c1(char * a, char * b) { return a && b && strcmp(a,b)==0; }
static bool he_eq_5f30e547cf(int64_t a, int64_t b) { return a == b; }
static bool he_eq_69ea64173f(he_dict_69ea64173f a, he_dict_69ea64173f b) { if(a.length!=b.length || a.length>1000000) return false;
for(size_t i=0;i<a.length;i++) { bool found=false; for(size_t j=0;j<b.length;j++) if(he_eq_cece7a04c1(a.keys[i],b.keys[j]) && he_eq_5f30e547cf(a.values[i],b.values[j])) {found=true;break;} if(!found) return false;} return true; }
int main(void) {
assert(he_eq_69ea64173f(he_HumanEval_111_histogram("\141\040\142\040\142\040\141"), ((he_dict_69ea64173f){.keys=(char *[]){"\141","\142"},.values=(int64_t[]){INT64_C(2),INT64_C(2)},.length=2})));
assert(he_eq_69ea64173f(he_HumanEval_111_histogram("\141\040\142\040\143\040\141\040\142"), ((he_dict_69ea64173f){.keys=(char *[]){"\141","\142"},.values=(int64_t[]){INT64_C(2),INT64_C(2)},.length=2})));
assert(he_eq_69ea64173f(he_HumanEval_111_histogram("\141\040\142\040\143\040\144\040\147"), ((he_dict_69ea64173f){.keys=(char *[]){"\141","\142","\143","\144","\147"},.values=(int64_t[]){INT64_C(1),INT64_C(1),INT64_C(1),INT64_C(1),INT64_C(1)},.length=5})));
assert(he_eq_69ea64173f(he_HumanEval_111_histogram("\162\040\164\040\147"), ((he_dict_69ea64173f){.keys=(char *[]){"\162","\164","\147"},.values=(int64_t[]){INT64_C(1),INT64_C(1),INT64_C(1)},.length=3})));
assert(he_eq_69ea64173f(he_HumanEval_111_histogram("\142\040\142\040\142\040\142\040\141"), ((he_dict_69ea64173f){.keys=(char *[]){"\142"},.values=(int64_t[]){INT64_C(4)},.length=1})));
assert(he_eq_69ea64173f(he_HumanEval_111_histogram("\162\040\164\040\147"), ((he_dict_69ea64173f){.keys=(char *[]){"\162","\164","\147"},.values=(int64_t[]){INT64_C(1),INT64_C(1),INT64_C(1)},.length=3})));
assert(he_eq_69ea64173f(he_HumanEval_111_histogram(""), ((he_dict_69ea64173f){.keys=NULL,.values=NULL,.length=0})));
assert(he_eq_69ea64173f(he_HumanEval_111_histogram("\141"), ((he_dict_69ea64173f){.keys=(char *[]){"\141"},.values=(int64_t[]){INT64_C(1)},.length=1})));
return 0;
}