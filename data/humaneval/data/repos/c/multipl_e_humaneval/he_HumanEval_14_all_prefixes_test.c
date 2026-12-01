#include "he_HumanEval_14_all_prefixes.c"
#undef NDEBUG
#include <assert.h>
static bool he_eq_cece7a04c1(char * a, char * b) { return a && b && strcmp(a,b)==0; }
static bool he_eq_1ea63e70ae(he_list_1ea63e70ae a, he_list_1ea63e70ae b) { if(a.length!=b.length || a.length>1000000) return false;
for(size_t i=0;i<a.length;i++) if(!he_eq_cece7a04c1(a.data[i],b.data[i])) return false; return true; }
int main(void) {
assert(he_eq_1ea63e70ae(he_HumanEval_14_all_prefixes(""), ((he_list_1ea63e70ae){.data=NULL,.length=0})));
assert(he_eq_1ea63e70ae(he_HumanEval_14_all_prefixes("\141\163\144\146\147\150"), ((he_list_1ea63e70ae){.data=(char *[]){"\141","\141\163","\141\163\144","\141\163\144\146","\141\163\144\146\147","\141\163\144\146\147\150"},.length=6})));
assert(he_eq_1ea63e70ae(he_HumanEval_14_all_prefixes("\127\127\127"), ((he_list_1ea63e70ae){.data=(char *[]){"\127","\127\127","\127\127\127"},.length=3})));
return 0;
}