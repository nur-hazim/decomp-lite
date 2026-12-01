#include "he_HumanEval_125_split_words.c"
#undef NDEBUG
#include <assert.h>
static bool he_eq_cece7a04c1(char * a, char * b) { return a && b && strcmp(a,b)==0; }
static bool he_eq_a712b909e3(he_value a, he_value b) { 
if (a.tag != b.tag) {
    if (a.tag>=1 && a.tag<=3 && b.tag>=1 && b.tag<=3)
        return (a.tag==3?a.real:a.integer)==(b.tag==3?b.real:b.integer);
    return false;
}
switch(a.tag) {
case 0: return true;
case 1: case 2: return a.integer==b.integer;
case 3: return a.real==b.real;
case 4: return a.string && b.string && strcmp(a.string,b.string)==0;
case 5: case 6: case 7:
    if(a.length!=b.length || a.length>1000000) return false;
    for(size_t i=0;i<a.length;i++) {
        if(a.tag==7) {
            bool found=false;
            for(size_t j=0;j<b.length;j++)
                if(he_eq_a712b909e3(a.keys[i],b.keys[j]) && he_eq_a712b909e3(a.items[i],b.items[j])) {found=true;break;}
            if(!found) return false;
        } else if(!he_eq_a712b909e3(a.items[i],b.items[i])) return false;
    }
    return true;
default: return false;
} }
int main(void) {
assert(he_eq_a712b909e3(he_HumanEval_125_split_words("\110\145\154\154\157\040\167\157\162\154\144\041"), ((he_value){.tag=5,.length=2,.items=(he_value[]){((he_value){.tag=4,.string="\110\145\154\154\157"}),((he_value){.tag=4,.string="\167\157\162\154\144\041"})}})));
assert(he_eq_a712b909e3(he_HumanEval_125_split_words("\110\145\154\154\157\054\167\157\162\154\144\041"), ((he_value){.tag=5,.length=2,.items=(he_value[]){((he_value){.tag=4,.string="\110\145\154\154\157"}),((he_value){.tag=4,.string="\167\157\162\154\144\041"})}})));
assert(he_eq_a712b909e3(he_HumanEval_125_split_words("\110\145\154\154\157\040\167\157\162\154\144\054\041"), ((he_value){.tag=5,.length=2,.items=(he_value[]){((he_value){.tag=4,.string="\110\145\154\154\157"}),((he_value){.tag=4,.string="\167\157\162\154\144\054\041"})}})));
assert(he_eq_a712b909e3(he_HumanEval_125_split_words("\110\145\154\154\157\054\110\145\154\154\157\054\167\157\162\154\144\040\041"), ((he_value){.tag=5,.length=2,.items=(he_value[]){((he_value){.tag=4,.string="\110\145\154\154\157\054\110\145\154\154\157\054\167\157\162\154\144"}),((he_value){.tag=4,.string="\041"})}})));
assert(he_eq_a712b909e3(he_HumanEval_125_split_words("\141\142\143\144\145\146"), ((he_value){.tag=2,.integer=INT64_C(3)})));
assert(he_eq_a712b909e3(he_HumanEval_125_split_words("\141\141\141\142\142"), ((he_value){.tag=2,.integer=INT64_C(2)})));
assert(he_eq_a712b909e3(he_HumanEval_125_split_words("\141\141\141\102\142"), ((he_value){.tag=2,.integer=INT64_C(1)})));
assert(he_eq_a712b909e3(he_HumanEval_125_split_words(""), ((he_value){.tag=2,.integer=INT64_C(0)})));
return 0;
}