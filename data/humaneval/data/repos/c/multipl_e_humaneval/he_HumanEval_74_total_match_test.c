#include "he_HumanEval_74_total_match.c"
#undef NDEBUG
#include <assert.h>
static bool he_eq_cece7a04c1(char * a, char * b) { return a && b && strcmp(a,b)==0; }
static bool he_eq_1ea63e70ae(he_list_1ea63e70ae a, he_list_1ea63e70ae b) { if(a.length!=b.length || a.length>1000000) return false;
for(size_t i=0;i<a.length;i++) if(!he_eq_cece7a04c1(a.data[i],b.data[i])) return false; return true; }
int main(void) {
assert(he_eq_1ea63e70ae(he_HumanEval_74_total_match(((he_list_1ea63e70ae){.data=NULL,.length=0}),((he_list_1ea63e70ae){.data=NULL,.length=0})), ((he_list_1ea63e70ae){.data=NULL,.length=0})));
assert(he_eq_1ea63e70ae(he_HumanEval_74_total_match(((he_list_1ea63e70ae){.data=(char *[]){"\150\151","\141\144\155\151\156"},.length=2}),((he_list_1ea63e70ae){.data=(char *[]){"\150\151","\150\151"},.length=2})), ((he_list_1ea63e70ae){.data=(char *[]){"\150\151","\150\151"},.length=2})));
assert(he_eq_1ea63e70ae(he_HumanEval_74_total_match(((he_list_1ea63e70ae){.data=(char *[]){"\150\151","\141\144\155\151\156"},.length=2}),((he_list_1ea63e70ae){.data=(char *[]){"\150\151","\150\151","\141\144\155\151\156","\160\162\157\152\145\143\164"},.length=4})), ((he_list_1ea63e70ae){.data=(char *[]){"\150\151","\141\144\155\151\156"},.length=2})));
assert(he_eq_1ea63e70ae(he_HumanEval_74_total_match(((he_list_1ea63e70ae){.data=(char *[]){"\064"},.length=1}),((he_list_1ea63e70ae){.data=(char *[]){"\061","\062","\063","\064","\065"},.length=5})), ((he_list_1ea63e70ae){.data=(char *[]){"\064"},.length=1})));
assert(he_eq_1ea63e70ae(he_HumanEval_74_total_match(((he_list_1ea63e70ae){.data=(char *[]){"\150\151","\141\144\155\151\156"},.length=2}),((he_list_1ea63e70ae){.data=(char *[]){"\150\111","\110\151"},.length=2})), ((he_list_1ea63e70ae){.data=(char *[]){"\150\111","\110\151"},.length=2})));
assert(he_eq_1ea63e70ae(he_HumanEval_74_total_match(((he_list_1ea63e70ae){.data=(char *[]){"\150\151","\141\144\155\151\156"},.length=2}),((he_list_1ea63e70ae){.data=(char *[]){"\150\111","\150\151","\150\151"},.length=3})), ((he_list_1ea63e70ae){.data=(char *[]){"\150\111","\150\151","\150\151"},.length=3})));
assert(he_eq_1ea63e70ae(he_HumanEval_74_total_match(((he_list_1ea63e70ae){.data=(char *[]){"\150\151","\141\144\155\151\156"},.length=2}),((he_list_1ea63e70ae){.data=(char *[]){"\150\111","\150\151","\150\151\151"},.length=3})), ((he_list_1ea63e70ae){.data=(char *[]){"\150\151","\141\144\155\151\156"},.length=2})));
assert(he_eq_1ea63e70ae(he_HumanEval_74_total_match(((he_list_1ea63e70ae){.data=NULL,.length=0}),((he_list_1ea63e70ae){.data=(char *[]){"\164\150\151\163"},.length=1})), ((he_list_1ea63e70ae){.data=NULL,.length=0})));
assert(he_eq_1ea63e70ae(he_HumanEval_74_total_match(((he_list_1ea63e70ae){.data=(char *[]){"\164\150\151\163"},.length=1}),((he_list_1ea63e70ae){.data=NULL,.length=0})), ((he_list_1ea63e70ae){.data=NULL,.length=0})));
return 0;
}