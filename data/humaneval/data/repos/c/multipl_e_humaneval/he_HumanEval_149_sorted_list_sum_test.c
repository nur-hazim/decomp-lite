#include "he_HumanEval_149_sorted_list_sum.c"
#undef NDEBUG
#include <assert.h>
static bool he_eq_cece7a04c1(char * a, char * b) { return a && b && strcmp(a,b)==0; }
static bool he_eq_1ea63e70ae(he_list_1ea63e70ae a, he_list_1ea63e70ae b) { if(a.length!=b.length || a.length>1000000) return false;
for(size_t i=0;i<a.length;i++) if(!he_eq_cece7a04c1(a.data[i],b.data[i])) return false; return true; }
int main(void) {
assert(he_eq_1ea63e70ae(he_HumanEval_149_sorted_list_sum(((he_list_1ea63e70ae){.data=(char *[]){"\141\141","\141","\141\141\141"},.length=3})), ((he_list_1ea63e70ae){.data=(char *[]){"\141\141"},.length=1})));
assert(he_eq_1ea63e70ae(he_HumanEval_149_sorted_list_sum(((he_list_1ea63e70ae){.data=(char *[]){"\163\143\150\157\157\154","\101\111","\141\163\144\146","\142"},.length=4})), ((he_list_1ea63e70ae){.data=(char *[]){"\101\111","\141\163\144\146","\163\143\150\157\157\154"},.length=3})));
assert(he_eq_1ea63e70ae(he_HumanEval_149_sorted_list_sum(((he_list_1ea63e70ae){.data=(char *[]){"\144","\142","\143","\141"},.length=4})), ((he_list_1ea63e70ae){.data=NULL,.length=0})));
assert(he_eq_1ea63e70ae(he_HumanEval_149_sorted_list_sum(((he_list_1ea63e70ae){.data=(char *[]){"\144","\144\143\142\141","\141\142\143\144","\141"},.length=4})), ((he_list_1ea63e70ae){.data=(char *[]){"\141\142\143\144","\144\143\142\141"},.length=2})));
assert(he_eq_1ea63e70ae(he_HumanEval_149_sorted_list_sum(((he_list_1ea63e70ae){.data=(char *[]){"\101\111","\141\151","\141\165"},.length=3})), ((he_list_1ea63e70ae){.data=(char *[]){"\101\111","\141\151","\141\165"},.length=3})));
assert(he_eq_1ea63e70ae(he_HumanEval_149_sorted_list_sum(((he_list_1ea63e70ae){.data=(char *[]){"\141","\142","\142","\143","\143","\141"},.length=6})), ((he_list_1ea63e70ae){.data=NULL,.length=0})));
assert(he_eq_1ea63e70ae(he_HumanEval_149_sorted_list_sum(((he_list_1ea63e70ae){.data=(char *[]){"\141\141\141\141","\142\142\142\142","\144\144","\143\143"},.length=4})), ((he_list_1ea63e70ae){.data=(char *[]){"\143\143","\144\144","\141\141\141\141","\142\142\142\142"},.length=4})));
return 0;
}