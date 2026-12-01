#include "he_HumanEval_1_separate_paren_groups.c"
#undef NDEBUG
#include <assert.h>
static bool he_eq_cece7a04c1(char * a, char * b) { return a && b && strcmp(a,b)==0; }
static bool he_eq_1ea63e70ae(he_list_1ea63e70ae a, he_list_1ea63e70ae b) { if(a.length!=b.length || a.length>1000000) return false;
for(size_t i=0;i<a.length;i++) if(!he_eq_cece7a04c1(a.data[i],b.data[i])) return false; return true; }
int main(void) {
assert(he_eq_1ea63e70ae(he_HumanEval_1_separate_paren_groups("\050\050\051\050\051\051\040\050\050\050\051\051\051\040\050\051\040\050\050\050\051\051\050\051\050\051\051"), ((he_list_1ea63e70ae){.data=(char *[]){"\050\050\051\050\051\051","\050\050\050\051\051\051","\050\051","\050\050\050\051\051\050\051\050\051\051"},.length=4})));
assert(he_eq_1ea63e70ae(he_HumanEval_1_separate_paren_groups("\050\051\040\050\050\051\051\040\050\050\050\051\051\051\040\050\050\050\050\051\051\051\051"), ((he_list_1ea63e70ae){.data=(char *[]){"\050\051","\050\050\051\051","\050\050\050\051\051\051","\050\050\050\050\051\051\051\051"},.length=4})));
assert(he_eq_1ea63e70ae(he_HumanEval_1_separate_paren_groups("\050\050\051\050\050\051\051\050\050\050\051\051\051\051"), ((he_list_1ea63e70ae){.data=(char *[]){"\050\050\051\050\050\051\051\050\050\050\051\051\051\051"},.length=1})));
assert(he_eq_1ea63e70ae(he_HumanEval_1_separate_paren_groups("\050\040\051\040\050\050\040\051\051\040\050\050\040\051\050\040\051\051"), ((he_list_1ea63e70ae){.data=(char *[]){"\050\051","\050\050\051\051","\050\050\051\050\051\051"},.length=3})));
return 0;
}