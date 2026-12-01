#include "he_HumanEval_153_Strongest_Extension.c"
#undef NDEBUG
#include <assert.h>
static bool he_eq_cece7a04c1(char * a, char * b) { return a && b && strcmp(a,b)==0; }
static bool he_eq_1ea63e70ae(he_list_1ea63e70ae a, he_list_1ea63e70ae b) { if(a.length!=b.length || a.length>1000000) return false;
for(size_t i=0;i<a.length;i++) if(!he_eq_cece7a04c1(a.data[i],b.data[i])) return false; return true; }
int main(void) {
assert(he_eq_cece7a04c1(he_HumanEval_153_Strongest_Extension("\127\141\164\141\163\150\151",((he_list_1ea63e70ae){.data=(char *[]){"\164\105\116","\156\151\116\105","\145\111\107\110\164\070\117\113\145"},.length=3})), "\127\141\164\141\163\150\151\056\145\111\107\110\164\070\117\113\145"));
assert(he_eq_cece7a04c1(he_HumanEval_153_Strongest_Extension("\102\157\153\165\061\062\063",((he_list_1ea63e70ae){.data=(char *[]){"\156\141\156\151","\116\141\172\145\104\141","\131\105\163\056\127\145\103\141\116\145","\063\062\061\064\065\164\147\147\147"},.length=4})), "\102\157\153\165\061\062\063\056\131\105\163\056\127\145\103\141\116\145"));
assert(he_eq_cece7a04c1(he_HumanEval_153_Strongest_Extension("\137\137\131\105\123\111\115\110\105\122\105",((he_list_1ea63e70ae){.data=(char *[]){"\164","\145\115\160\164\131","\156\157\164\150\151\156\147","\172\145\122\060\060","\116\165\114\154\137\137","\061\062\063\116\157\157\157\156\145\102\063\062\061"},.length=6})), "\137\137\131\105\123\111\115\110\105\122\105\056\116\165\114\154\137\137"));
assert(he_eq_cece7a04c1(he_HumanEval_153_Strongest_Extension("\113",((he_list_1ea63e70ae){.data=(char *[]){"\124\141","\124\101\122","\164\062\063\064\101\156","\143\157\163\123\157"},.length=4})), "\113\056\124\101\122"));
assert(he_eq_cece7a04c1(he_HumanEval_153_Strongest_Extension("\137\137\110\101\110\101",((he_list_1ea63e70ae){.data=(char *[]){"\124\141\142","\061\062\063","\067\070\061\063\064\065","\055\137\055"},.length=4})), "\137\137\110\101\110\101\056\061\062\063"));
assert(he_eq_cece7a04c1(he_HumanEval_153_Strongest_Extension("\131\141\155\145\122\157\162\145",((he_list_1ea63e70ae){.data=(char *[]){"\110\150\101\141\163","\157\153\111\127\111\114\114\061\062\063","\127\157\162\153\117\165\164","\106\141\151\154\163","\055\137\055"},.length=5})), "\131\141\155\145\122\157\162\145\056\157\153\111\127\111\114\114\061\062\063"));
assert(he_eq_cece7a04c1(he_HumanEval_153_Strongest_Extension("\146\151\156\116\116\141\154\114\114\154\171",((he_list_1ea63e70ae){.data=(char *[]){"\104\151\145","\116\157\167\127","\127\157\167","\127\157\127"},.length=4})), "\146\151\156\116\116\141\154\114\114\154\171\056\127\157\127"));
assert(he_eq_cece7a04c1(he_HumanEval_153_Strongest_Extension("\137",((he_list_1ea63e70ae){.data=(char *[]){"\102\142","\071\061\062\064\065"},.length=2})), "\137\056\102\142"));
assert(he_eq_cece7a04c1(he_HumanEval_153_Strongest_Extension("\123\160",((he_list_1ea63e70ae){.data=(char *[]){"\066\067\061\062\063\065","\102\142"},.length=2})), "\123\160\056\066\067\061\062\063\065"));
return 0;
}