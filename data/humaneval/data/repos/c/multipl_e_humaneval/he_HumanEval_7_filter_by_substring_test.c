#include "he_HumanEval_7_filter_by_substring.c"
#undef NDEBUG
#include <assert.h>
static bool he_eq_cece7a04c1(char * a, char * b) { return a && b && strcmp(a,b)==0; }
static bool he_eq_1ea63e70ae(he_list_1ea63e70ae a, he_list_1ea63e70ae b) { if(a.length!=b.length || a.length>1000000) return false;
for(size_t i=0;i<a.length;i++) if(!he_eq_cece7a04c1(a.data[i],b.data[i])) return false; return true; }
int main(void) {
assert(he_eq_1ea63e70ae(he_HumanEval_7_filter_by_substring(((he_list_1ea63e70ae){.data=NULL,.length=0}),"\152\157\150\156"), ((he_list_1ea63e70ae){.data=NULL,.length=0})));
assert(he_eq_1ea63e70ae(he_HumanEval_7_filter_by_substring(((he_list_1ea63e70ae){.data=(char *[]){"\170\170\170","\141\163\144","\170\170\171","\152\157\150\156\040\144\157\145","\170\170\170\101\101\101","\170\170\170"},.length=6}),"\170\170\170"), ((he_list_1ea63e70ae){.data=(char *[]){"\170\170\170","\170\170\170\101\101\101","\170\170\170"},.length=3})));
assert(he_eq_1ea63e70ae(he_HumanEval_7_filter_by_substring(((he_list_1ea63e70ae){.data=(char *[]){"\170\170\170","\141\163\144","\141\141\141\170\170\171","\152\157\150\156\040\144\157\145","\170\170\170\101\101\101","\170\170\170"},.length=6}),"\170\170"), ((he_list_1ea63e70ae){.data=(char *[]){"\170\170\170","\141\141\141\170\170\171","\170\170\170\101\101\101","\170\170\170"},.length=4})));
assert(he_eq_1ea63e70ae(he_HumanEval_7_filter_by_substring(((he_list_1ea63e70ae){.data=(char *[]){"\147\162\165\156\164","\164\162\165\155\160\145\164","\160\162\165\156\145","\147\162\165\145\163\157\155\145"},.length=4}),"\162\165\156"), ((he_list_1ea63e70ae){.data=(char *[]){"\147\162\165\156\164","\160\162\165\156\145"},.length=2})));
return 0;
}