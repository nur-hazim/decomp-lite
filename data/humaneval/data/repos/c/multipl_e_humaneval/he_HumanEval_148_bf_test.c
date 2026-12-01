#include "he_HumanEval_148_bf.c"
#undef NDEBUG
#include <assert.h>
static bool he_eq_cece7a04c1(char * a, char * b) { return a && b && strcmp(a,b)==0; }
static bool he_eq_1ea63e70ae(he_list_1ea63e70ae a, he_list_1ea63e70ae b) { if(a.length!=b.length || a.length>1000000) return false;
for(size_t i=0;i<a.length;i++) if(!he_eq_cece7a04c1(a.data[i],b.data[i])) return false; return true; }
int main(void) {
assert(he_eq_1ea63e70ae(he_HumanEval_148_bf("\112\165\160\151\164\145\162","\116\145\160\164\165\156\145"), ((he_list_1ea63e70ae){.data=(char *[]){"\123\141\164\165\162\156","\125\162\141\156\165\163"},.length=2})));
assert(he_eq_1ea63e70ae(he_HumanEval_148_bf("\105\141\162\164\150","\115\145\162\143\165\162\171"), ((he_list_1ea63e70ae){.data=(char *[]){"\126\145\156\165\163"},.length=1})));
assert(he_eq_1ea63e70ae(he_HumanEval_148_bf("\115\145\162\143\165\162\171","\125\162\141\156\165\163"), ((he_list_1ea63e70ae){.data=(char *[]){"\126\145\156\165\163","\105\141\162\164\150","\115\141\162\163","\112\165\160\151\164\145\162","\123\141\164\165\162\156"},.length=5})));
assert(he_eq_1ea63e70ae(he_HumanEval_148_bf("\116\145\160\164\165\156\145","\126\145\156\165\163"), ((he_list_1ea63e70ae){.data=(char *[]){"\105\141\162\164\150","\115\141\162\163","\112\165\160\151\164\145\162","\123\141\164\165\162\156","\125\162\141\156\165\163"},.length=5})));
assert(he_eq_1ea63e70ae(he_HumanEval_148_bf("\105\141\162\164\150","\105\141\162\164\150"), ((he_list_1ea63e70ae){.data=NULL,.length=0})));
assert(he_eq_1ea63e70ae(he_HumanEval_148_bf("\115\141\162\163","\105\141\162\164\150"), ((he_list_1ea63e70ae){.data=NULL,.length=0})));
assert(he_eq_1ea63e70ae(he_HumanEval_148_bf("\112\165\160\151\164\145\162","\115\141\153\145\155\141\153\145"), ((he_list_1ea63e70ae){.data=NULL,.length=0})));
return 0;
}