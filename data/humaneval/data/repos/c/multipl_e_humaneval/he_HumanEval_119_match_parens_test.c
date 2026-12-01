#include "he_HumanEval_119_match_parens.c"
#undef NDEBUG
#include <assert.h>
static bool he_eq_cece7a04c1(char * a, char * b) { return a && b && strcmp(a,b)==0; }
static bool he_eq_1ea63e70ae(he_list_1ea63e70ae a, he_list_1ea63e70ae b) { if(a.length!=b.length || a.length>1000000) return false;
for(size_t i=0;i<a.length;i++) if(!he_eq_cece7a04c1(a.data[i],b.data[i])) return false; return true; }
int main(void) {
assert(he_eq_cece7a04c1(he_HumanEval_119_match_parens(((he_list_1ea63e70ae){.data=(char *[]){"\050\051\050","\051"},.length=2})), "\131\145\163"));
assert(he_eq_cece7a04c1(he_HumanEval_119_match_parens(((he_list_1ea63e70ae){.data=(char *[]){"\051","\051"},.length=2})), "\116\157"));
assert(he_eq_cece7a04c1(he_HumanEval_119_match_parens(((he_list_1ea63e70ae){.data=(char *[]){"\050\050\051\050\050\051\051","\050\051\051\050\051\051"},.length=2})), "\116\157"));
assert(he_eq_cece7a04c1(he_HumanEval_119_match_parens(((he_list_1ea63e70ae){.data=(char *[]){"\051\050\051\051","\050\050\051\050\051\050"},.length=2})), "\131\145\163"));
assert(he_eq_cece7a04c1(he_HumanEval_119_match_parens(((he_list_1ea63e70ae){.data=(char *[]){"\050\050\051\051\051\051","\050\050\051\050\051\051\050\050"},.length=2})), "\131\145\163"));
assert(he_eq_cece7a04c1(he_HumanEval_119_match_parens(((he_list_1ea63e70ae){.data=(char *[]){"\050\051","\050\051\051"},.length=2})), "\116\157"));
assert(he_eq_cece7a04c1(he_HumanEval_119_match_parens(((he_list_1ea63e70ae){.data=(char *[]){"\050\050\051\050","\050\051\051\051\050\051"},.length=2})), "\131\145\163"));
assert(he_eq_cece7a04c1(he_HumanEval_119_match_parens(((he_list_1ea63e70ae){.data=(char *[]){"\050\050\050\050","\050\050\050\051\051"},.length=2})), "\116\157"));
assert(he_eq_cece7a04c1(he_HumanEval_119_match_parens(((he_list_1ea63e70ae){.data=(char *[]){"\051\050\050\051","\050\050\051\050"},.length=2})), "\116\157"));
assert(he_eq_cece7a04c1(he_HumanEval_119_match_parens(((he_list_1ea63e70ae){.data=(char *[]){"\051\050","\051\050"},.length=2})), "\116\157"));
assert(he_eq_cece7a04c1(he_HumanEval_119_match_parens(((he_list_1ea63e70ae){.data=(char *[]){"\050","\051"},.length=2})), "\131\145\163"));
assert(he_eq_cece7a04c1(he_HumanEval_119_match_parens(((he_list_1ea63e70ae){.data=(char *[]){"\051","\050"},.length=2})), "\131\145\163"));
return 0;
}