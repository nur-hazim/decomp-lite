#include "he_HumanEval_103_rounded_avg.c"
#undef NDEBUG
#include <assert.h>
static bool he_eq_5f30e547cf(int64_t a, int64_t b) { return a == b; }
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
assert(he_eq_a712b909e3(he_HumanEval_103_rounded_avg(INT64_C(1),INT64_C(5)), ((he_value){.tag=4,.string="\060\142\061\061"})));
assert(he_eq_a712b909e3(he_HumanEval_103_rounded_avg(INT64_C(7),INT64_C(13)), ((he_value){.tag=4,.string="\060\142\061\060\061\060"})));
assert(he_eq_a712b909e3(he_HumanEval_103_rounded_avg(INT64_C(964),INT64_C(977)), ((he_value){.tag=4,.string="\060\142\061\061\061\061\060\060\061\060\061\060"})));
assert(he_eq_a712b909e3(he_HumanEval_103_rounded_avg(INT64_C(996),INT64_C(997)), ((he_value){.tag=4,.string="\060\142\061\061\061\061\061\060\060\061\060\060"})));
assert(he_eq_a712b909e3(he_HumanEval_103_rounded_avg(INT64_C(560),INT64_C(851)), ((he_value){.tag=4,.string="\060\142\061\060\061\061\060\060\060\060\061\060"})));
assert(he_eq_a712b909e3(he_HumanEval_103_rounded_avg(INT64_C(185),INT64_C(546)), ((he_value){.tag=4,.string="\060\142\061\060\061\061\060\061\061\061\060"})));
assert(he_eq_a712b909e3(he_HumanEval_103_rounded_avg(INT64_C(362),INT64_C(496)), ((he_value){.tag=4,.string="\060\142\061\061\060\061\060\061\061\060\061"})));
assert(he_eq_a712b909e3(he_HumanEval_103_rounded_avg(INT64_C(350),INT64_C(902)), ((he_value){.tag=4,.string="\060\142\061\060\060\061\061\061\060\060\061\060"})));
assert(he_eq_a712b909e3(he_HumanEval_103_rounded_avg(INT64_C(197),INT64_C(233)), ((he_value){.tag=4,.string="\060\142\061\061\060\061\060\061\061\061"})));
assert(he_eq_a712b909e3(he_HumanEval_103_rounded_avg(INT64_C(7),INT64_C(5)), ((he_value){.tag=2,.integer=(-INT64_C(1))})));
assert(he_eq_a712b909e3(he_HumanEval_103_rounded_avg(INT64_C(5),INT64_C(1)), ((he_value){.tag=2,.integer=(-INT64_C(1))})));
assert(he_eq_a712b909e3(he_HumanEval_103_rounded_avg(INT64_C(5),INT64_C(5)), ((he_value){.tag=4,.string="\060\142\061\060\061"})));
return 0;
}