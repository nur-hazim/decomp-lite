#include "he_HumanEval_101_words_string.c"
#undef NDEBUG
#include <assert.h>
static bool he_eq_cece7a04c1(char * a, char * b) { return a && b && strcmp(a,b)==0; }
static bool he_eq_1ea63e70ae(he_list_1ea63e70ae a, he_list_1ea63e70ae b) { if(a.length!=b.length || a.length>1000000) return false;
for(size_t i=0;i<a.length;i++) if(!he_eq_cece7a04c1(a.data[i],b.data[i])) return false; return true; }
int main(void) {
assert(he_eq_1ea63e70ae(he_HumanEval_101_words_string("\110\151\054\040\155\171\040\156\141\155\145\040\151\163\040\112\157\150\156"), ((he_list_1ea63e70ae){.data=(char *[]){"\110\151","\155\171","\156\141\155\145","\151\163","\112\157\150\156"},.length=5})));
assert(he_eq_1ea63e70ae(he_HumanEval_101_words_string("\117\156\145\054\040\164\167\157\054\040\164\150\162\145\145\054\040\146\157\165\162\054\040\146\151\166\145\054\040\163\151\170"), ((he_list_1ea63e70ae){.data=(char *[]){"\117\156\145","\164\167\157","\164\150\162\145\145","\146\157\165\162","\146\151\166\145","\163\151\170"},.length=6})));
assert(he_eq_1ea63e70ae(he_HumanEval_101_words_string("\110\151\054\040\155\171\040\156\141\155\145"), ((he_list_1ea63e70ae){.data=(char *[]){"\110\151","\155\171","\156\141\155\145"},.length=3})));
assert(he_eq_1ea63e70ae(he_HumanEval_101_words_string("\117\156\145\054\054\040\164\167\157\054\040\164\150\162\145\145\054\040\146\157\165\162\054\040\146\151\166\145\054\040\163\151\170\054"), ((he_list_1ea63e70ae){.data=(char *[]){"\117\156\145","\164\167\157","\164\150\162\145\145","\146\157\165\162","\146\151\166\145","\163\151\170"},.length=6})));
assert(he_eq_1ea63e70ae(he_HumanEval_101_words_string(""), ((he_list_1ea63e70ae){.data=NULL,.length=0})));
assert(he_eq_1ea63e70ae(he_HumanEval_101_words_string("\141\150\155\145\144\040\040\040\040\040\054\040\147\141\155\141\154"), ((he_list_1ea63e70ae){.data=(char *[]){"\141\150\155\145\144","\147\141\155\141\154"},.length=2})));
return 0;
}