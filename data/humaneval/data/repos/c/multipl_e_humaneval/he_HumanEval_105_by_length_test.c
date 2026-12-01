#include "he_HumanEval_105_by_length.c"
#undef NDEBUG
#include <assert.h>
static bool he_eq_5f30e547cf(int64_t a, int64_t b) { return a == b; }
static bool he_eq_87ed8c84ed(he_list_87ed8c84ed a, he_list_87ed8c84ed b) { if(a.length!=b.length || a.length>1000000) return false;
for(size_t i=0;i<a.length;i++) if(!he_eq_5f30e547cf(a.data[i],b.data[i])) return false; return true; }
static bool he_eq_cece7a04c1(char * a, char * b) { return a && b && strcmp(a,b)==0; }
static bool he_eq_1ea63e70ae(he_list_1ea63e70ae a, he_list_1ea63e70ae b) { if(a.length!=b.length || a.length>1000000) return false;
for(size_t i=0;i<a.length;i++) if(!he_eq_cece7a04c1(a.data[i],b.data[i])) return false; return true; }
int main(void) {
assert(he_eq_1ea63e70ae(he_HumanEval_105_by_length(((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(2),INT64_C(1),INT64_C(1),INT64_C(4),INT64_C(5),INT64_C(8),INT64_C(2),INT64_C(3)},.length=8})), ((he_list_1ea63e70ae){.data=(char *[]){"\105\151\147\150\164","\106\151\166\145","\106\157\165\162","\124\150\162\145\145","\124\167\157","\124\167\157","\117\156\145","\117\156\145"},.length=8})));
assert(he_eq_1ea63e70ae(he_HumanEval_105_by_length(((he_list_87ed8c84ed){.data=NULL,.length=0})), ((he_list_1ea63e70ae){.data=NULL,.length=0})));
assert(he_eq_1ea63e70ae(he_HumanEval_105_by_length(((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(1),(-INT64_C(1)),INT64_C(55)},.length=3})), ((he_list_1ea63e70ae){.data=(char *[]){"\117\156\145"},.length=1})));
assert(he_eq_1ea63e70ae(he_HumanEval_105_by_length(((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(1),(-INT64_C(1)),INT64_C(3),INT64_C(2)},.length=4})), ((he_list_1ea63e70ae){.data=(char *[]){"\124\150\162\145\145","\124\167\157","\117\156\145"},.length=3})));
assert(he_eq_1ea63e70ae(he_HumanEval_105_by_length(((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(9),INT64_C(4),INT64_C(8)},.length=3})), ((he_list_1ea63e70ae){.data=(char *[]){"\116\151\156\145","\105\151\147\150\164","\106\157\165\162"},.length=3})));
return 0;
}