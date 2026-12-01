#include "he_HumanEval_81_numerical_letter_grade.c"
#undef NDEBUG
#include <assert.h>
static bool he_eq_c3d1a26038(double a, double b) { return a == b; }
static bool he_eq_9ecf55af63(he_list_9ecf55af63 a, he_list_9ecf55af63 b) { if(a.length!=b.length || a.length>1000000) return false;
for(size_t i=0;i<a.length;i++) if(!he_eq_c3d1a26038(a.data[i],b.data[i])) return false; return true; }
static bool he_eq_cece7a04c1(char * a, char * b) { return a && b && strcmp(a,b)==0; }
static bool he_eq_1ea63e70ae(he_list_1ea63e70ae a, he_list_1ea63e70ae b) { if(a.length!=b.length || a.length>1000000) return false;
for(size_t i=0;i<a.length;i++) if(!he_eq_cece7a04c1(a.data[i],b.data[i])) return false; return true; }
int main(void) {
assert(he_eq_1ea63e70ae(he_HumanEval_81_numerical_letter_grade(((he_list_9ecf55af63){.data=(double[]){4.0,3.0,1.7,2.0,3.5},.length=5})), ((he_list_1ea63e70ae){.data=(char *[]){"\101\053","\102","\103\055","\103","\101\055"},.length=5})));
assert(he_eq_1ea63e70ae(he_HumanEval_81_numerical_letter_grade(((he_list_9ecf55af63){.data=(double[]){1.2},.length=1})), ((he_list_1ea63e70ae){.data=(char *[]){"\104\053"},.length=1})));
assert(he_eq_1ea63e70ae(he_HumanEval_81_numerical_letter_grade(((he_list_9ecf55af63){.data=(double[]){0.5},.length=1})), ((he_list_1ea63e70ae){.data=(char *[]){"\104\055"},.length=1})));
assert(he_eq_1ea63e70ae(he_HumanEval_81_numerical_letter_grade(((he_list_9ecf55af63){.data=(double[]){0.0},.length=1})), ((he_list_1ea63e70ae){.data=(char *[]){"\105"},.length=1})));
assert(he_eq_1ea63e70ae(he_HumanEval_81_numerical_letter_grade(((he_list_9ecf55af63){.data=(double[]){1.0,0.3,1.5,2.8,3.3},.length=5})), ((he_list_1ea63e70ae){.data=(char *[]){"\104","\104\055","\103\055","\102","\102\053"},.length=5})));
assert(he_eq_1ea63e70ae(he_HumanEval_81_numerical_letter_grade(((he_list_9ecf55af63){.data=(double[]){0.0,0.7},.length=2})), ((he_list_1ea63e70ae){.data=(char *[]){"\105","\104\055"},.length=2})));
return 0;
}