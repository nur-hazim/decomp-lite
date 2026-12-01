#include "he_HumanEval_117_select_words.c"
#undef NDEBUG
#include <assert.h>
static bool he_eq_cece7a04c1(char * a, char * b) { return a && b && strcmp(a,b)==0; }
static bool he_eq_5f30e547cf(int64_t a, int64_t b) { return a == b; }
static bool he_eq_1ea63e70ae(he_list_1ea63e70ae a, he_list_1ea63e70ae b) { if(a.length!=b.length || a.length>1000000) return false;
for(size_t i=0;i<a.length;i++) if(!he_eq_cece7a04c1(a.data[i],b.data[i])) return false; return true; }
int main(void) {
assert(he_eq_1ea63e70ae(he_HumanEval_117_select_words("\115\141\162\171\040\150\141\144\040\141\040\154\151\164\164\154\145\040\154\141\155\142",INT64_C(4)), ((he_list_1ea63e70ae){.data=(char *[]){"\154\151\164\164\154\145"},.length=1})));
assert(he_eq_1ea63e70ae(he_HumanEval_117_select_words("\115\141\162\171\040\150\141\144\040\141\040\154\151\164\164\154\145\040\154\141\155\142",INT64_C(3)), ((he_list_1ea63e70ae){.data=(char *[]){"\115\141\162\171","\154\141\155\142"},.length=2})));
assert(he_eq_1ea63e70ae(he_HumanEval_117_select_words("\163\151\155\160\154\145\040\167\150\151\164\145\040\163\160\141\143\145",INT64_C(2)), ((he_list_1ea63e70ae){.data=NULL,.length=0})));
assert(he_eq_1ea63e70ae(he_HumanEval_117_select_words("\110\145\154\154\157\040\167\157\162\154\144",INT64_C(4)), ((he_list_1ea63e70ae){.data=(char *[]){"\167\157\162\154\144"},.length=1})));
assert(he_eq_1ea63e70ae(he_HumanEval_117_select_words("\125\156\143\154\145\040\163\141\155",INT64_C(3)), ((he_list_1ea63e70ae){.data=(char *[]){"\125\156\143\154\145"},.length=1})));
assert(he_eq_1ea63e70ae(he_HumanEval_117_select_words("",INT64_C(4)), ((he_list_1ea63e70ae){.data=NULL,.length=0})));
assert(he_eq_1ea63e70ae(he_HumanEval_117_select_words("\141\040\142\040\143\040\144\040\145\040\146",INT64_C(1)), ((he_list_1ea63e70ae){.data=(char *[]){"\142","\143","\144","\146"},.length=4})));
return 0;
}