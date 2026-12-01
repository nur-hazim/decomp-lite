#include "he_HumanEval_28_concatenate.c"
#undef NDEBUG
#include <assert.h>
static bool he_eq_cece7a04c1(char * a, char * b) { return a && b && strcmp(a,b)==0; }
static bool he_eq_1ea63e70ae(he_list_1ea63e70ae a, he_list_1ea63e70ae b) { if(a.length!=b.length || a.length>1000000) return false;
for(size_t i=0;i<a.length;i++) if(!he_eq_cece7a04c1(a.data[i],b.data[i])) return false; return true; }
int main(void) {
assert(he_eq_cece7a04c1(he_HumanEval_28_concatenate(((he_list_1ea63e70ae){.data=NULL,.length=0})), ""));
assert(he_eq_cece7a04c1(he_HumanEval_28_concatenate(((he_list_1ea63e70ae){.data=(char *[]){"\170","\171","\172"},.length=3})), "\170\171\172"));
assert(he_eq_cece7a04c1(he_HumanEval_28_concatenate(((he_list_1ea63e70ae){.data=(char *[]){"\170","\171","\172","\167","\153"},.length=5})), "\170\171\172\167\153"));
return 0;
}