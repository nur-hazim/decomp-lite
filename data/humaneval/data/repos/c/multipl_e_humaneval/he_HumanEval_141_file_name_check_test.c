#include "he_HumanEval_141_file_name_check.c"
#undef NDEBUG
#include <assert.h>
static bool he_eq_cece7a04c1(char * a, char * b) { return a && b && strcmp(a,b)==0; }
int main(void) {
assert(he_eq_cece7a04c1(he_HumanEval_141_file_name_check("\145\170\141\155\160\154\145\056\164\170\164"), "\131\145\163"));
assert(he_eq_cece7a04c1(he_HumanEval_141_file_name_check("\061\145\170\141\155\160\154\145\056\144\154\154"), "\116\157"));
assert(he_eq_cece7a04c1(he_HumanEval_141_file_name_check("\163\061\163\144\146\063\056\141\163\144"), "\116\157"));
assert(he_eq_cece7a04c1(he_HumanEval_141_file_name_check("\113\056\144\154\154"), "\131\145\163"));
assert(he_eq_cece7a04c1(he_HumanEval_141_file_name_check("\115\131\061\066\106\111\114\105\063\056\145\170\145"), "\131\145\163"));
assert(he_eq_cece7a04c1(he_HumanEval_141_file_name_check("\110\151\163\061\062\106\111\114\105\071\064\056\145\170\145"), "\116\157"));
assert(he_eq_cece7a04c1(he_HumanEval_141_file_name_check("\137\131\056\164\170\164"), "\116\157"));
assert(he_eq_cece7a04c1(he_HumanEval_141_file_name_check("\077\141\122\105\131\101\056\145\170\145"), "\116\157"));
assert(he_eq_cece7a04c1(he_HumanEval_141_file_name_check("\057\164\150\151\163\137\151\163\137\166\141\154\151\144\056\144\154\154"), "\116\157"));
assert(he_eq_cece7a04c1(he_HumanEval_141_file_name_check("\164\150\151\163\137\151\163\137\166\141\154\151\144\056\167\157\167"), "\116\157"));
assert(he_eq_cece7a04c1(he_HumanEval_141_file_name_check("\164\150\151\163\137\151\163\137\166\141\154\151\144\056\164\170\164"), "\131\145\163"));
assert(he_eq_cece7a04c1(he_HumanEval_141_file_name_check("\164\150\151\163\137\151\163\137\166\141\154\151\144\056\164\170\164\145\170\145"), "\116\157"));
assert(he_eq_cece7a04c1(he_HumanEval_141_file_name_check("\043\164\150\151\163\062\137\151\064\163\137\065\166\141\154\151\144\056\164\145\156"), "\116\157"));
assert(he_eq_cece7a04c1(he_HumanEval_141_file_name_check("\100\164\150\151\163\061\137\151\163\066\137\166\141\154\151\144\056\145\170\145"), "\116\157"));
assert(he_eq_cece7a04c1(he_HumanEval_141_file_name_check("\164\150\151\163\137\151\163\137\061\062\166\141\154\151\144\056\066\145\170\145\064\056\164\170\164"), "\116\157"));
assert(he_eq_cece7a04c1(he_HumanEval_141_file_name_check("\141\154\154\056\145\170\145\056\164\170\164"), "\116\157"));
assert(he_eq_cece7a04c1(he_HumanEval_141_file_name_check("\111\065\066\063\137\116\157\056\145\170\145"), "\131\145\163"));
assert(he_eq_cece7a04c1(he_HumanEval_141_file_name_check("\111\163\063\171\157\165\146\141\165\154\164\056\164\170\164"), "\131\145\163"));
assert(he_eq_cece7a04c1(he_HumanEval_141_file_name_check("\156\157\137\157\156\145\043\153\156\157\167\163\056\144\154\154"), "\131\145\163"));
assert(he_eq_cece7a04c1(he_HumanEval_141_file_name_check("\061\111\065\066\063\137\131\145\163\063\056\145\170\145"), "\116\157"));
assert(he_eq_cece7a04c1(he_HumanEval_141_file_name_check("\111\065\066\063\137\131\145\163\063\056\164\170\164\164"), "\116\157"));
assert(he_eq_cece7a04c1(he_HumanEval_141_file_name_check("\146\151\156\141\154\056\056\164\170\164"), "\116\157"));
assert(he_eq_cece7a04c1(he_HumanEval_141_file_name_check("\146\151\156\141\154\061\063\062"), "\116\157"));
assert(he_eq_cece7a04c1(he_HumanEval_141_file_name_check("\137\146\064\151\156\144\163\141\162\164\141\154\061\063\062\056"), "\116\157"));
assert(he_eq_cece7a04c1(he_HumanEval_141_file_name_check("\056\164\170\164"), "\116\157"));
assert(he_eq_cece7a04c1(he_HumanEval_141_file_name_check("\163\056"), "\116\157"));
return 0;
}