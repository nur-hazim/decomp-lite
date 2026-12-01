#include "he_HumanEval_158_find_max.c"
#undef NDEBUG
#include <assert.h>
static bool he_eq_cece7a04c1(char * a, char * b) { return a && b && strcmp(a,b)==0; }
static bool he_eq_1ea63e70ae(he_list_1ea63e70ae a, he_list_1ea63e70ae b) { if(a.length!=b.length || a.length>1000000) return false;
for(size_t i=0;i<a.length;i++) if(!he_eq_cece7a04c1(a.data[i],b.data[i])) return false; return true; }
int main(void) {
assert(he_eq_cece7a04c1(he_HumanEval_158_find_max(((he_list_1ea63e70ae){.data=(char *[]){"\156\141\155\145","\157\146","\163\164\162\151\156\147"},.length=3})), "\163\164\162\151\156\147"));
assert(he_eq_cece7a04c1(he_HumanEval_158_find_max(((he_list_1ea63e70ae){.data=(char *[]){"\156\141\155\145","\145\156\141\155","\147\141\155\145"},.length=3})), "\145\156\141\155"));
assert(he_eq_cece7a04c1(he_HumanEval_158_find_max(((he_list_1ea63e70ae){.data=(char *[]){"\141\141\141\141\141\141\141","\142\142","\143\143"},.length=3})), "\141\141\141\141\141\141\141"));
assert(he_eq_cece7a04c1(he_HumanEval_158_find_max(((he_list_1ea63e70ae){.data=(char *[]){"\141\142\143","\143\142\141"},.length=2})), "\141\142\143"));
assert(he_eq_cece7a04c1(he_HumanEval_158_find_max(((he_list_1ea63e70ae){.data=(char *[]){"\160\154\141\171","\164\150\151\163","\147\141\155\145","\157\146","\146\157\157\164\142\157\164\164"},.length=5})), "\146\157\157\164\142\157\164\164"));
assert(he_eq_cece7a04c1(he_HumanEval_158_find_max(((he_list_1ea63e70ae){.data=(char *[]){"\167\145","\141\162\145","\147\157\156\156\141","\162\157\143\153"},.length=4})), "\147\157\156\156\141"));
assert(he_eq_cece7a04c1(he_HumanEval_158_find_max(((he_list_1ea63e70ae){.data=(char *[]){"\167\145","\141\162\145","\141","\155\141\144","\156\141\164\151\157\156"},.length=5})), "\156\141\164\151\157\156"));
assert(he_eq_cece7a04c1(he_HumanEval_158_find_max(((he_list_1ea63e70ae){.data=(char *[]){"\164\150\151\163","\151\163","\141","\160\162\162\153"},.length=4})), "\164\150\151\163"));
assert(he_eq_cece7a04c1(he_HumanEval_158_find_max(((he_list_1ea63e70ae){.data=(char *[]){"\142"},.length=1})), "\142"));
assert(he_eq_cece7a04c1(he_HumanEval_158_find_max(((he_list_1ea63e70ae){.data=(char *[]){"\160\154\141\171","\160\154\141\171","\160\154\141\171"},.length=3})), "\160\154\141\171"));
return 0;
}