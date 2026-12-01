#include "he_HumanEval_95_check_dict_case.c"
#undef NDEBUG
#include <assert.h>
static bool he_eq_cece7a04c1(char * a, char * b) { return a && b && strcmp(a,b)==0; }
static bool he_eq_90dfba949c(he_dict_90dfba949c a, he_dict_90dfba949c b) { if(a.length!=b.length || a.length>1000000) return false;
for(size_t i=0;i<a.length;i++) { bool found=false; for(size_t j=0;j<b.length;j++) if(he_eq_cece7a04c1(a.keys[i],b.keys[j]) && he_eq_cece7a04c1(a.values[i],b.values[j])) {found=true;break;} if(!found) return false;} return true; }
static bool he_eq_c62748c92c(bool a, bool b) { return a == b; }
int main(void) {
assert(he_eq_c62748c92c(he_HumanEval_95_check_dict_case(((he_dict_90dfba949c){.keys=(char *[]){"\160","\142"},.values=(char *[]){"\160\151\156\145\141\160\160\154\145","\142\141\156\141\156\141"},.length=2})), true));
assert(he_eq_c62748c92c(he_HumanEval_95_check_dict_case(((he_dict_90dfba949c){.keys=(char *[]){"\160","\101","\102"},.values=(char *[]){"\160\151\156\145\141\160\160\154\145","\142\141\156\141\156\141","\142\141\156\141\156\141"},.length=3})), false));
assert(he_eq_c62748c92c(he_HumanEval_95_check_dict_case(((he_dict_90dfba949c){.keys=(char *[]){"\160","\065","\141"},.values=(char *[]){"\160\151\156\145\141\160\160\154\145","\142\141\156\141\156\141","\141\160\160\154\145"},.length=3})), false));
assert(he_eq_c62748c92c(he_HumanEval_95_check_dict_case(((he_dict_90dfba949c){.keys=(char *[]){"\116\141\155\145","\101\147\145","\103\151\164\171"},.values=(char *[]){"\112\157\150\156","\063\066","\110\157\165\163\164\157\156"},.length=3})), false));
assert(he_eq_c62748c92c(he_HumanEval_95_check_dict_case(((he_dict_90dfba949c){.keys=(char *[]){"\123\124\101\124\105","\132\111\120"},.values=(char *[]){"\116\103","\061\062\063\064\065"},.length=2})), true));
assert(he_eq_c62748c92c(he_HumanEval_95_check_dict_case(((he_dict_90dfba949c){.keys=(char *[]){"\146\162\165\151\164","\164\141\163\164\145"},.values=(char *[]){"\117\162\141\156\147\145","\123\167\145\145\164"},.length=2})), true));
assert(he_eq_c62748c92c(he_HumanEval_95_check_dict_case(((he_dict_90dfba949c){.keys=NULL,.values=NULL,.length=0})), false));
return 0;
}