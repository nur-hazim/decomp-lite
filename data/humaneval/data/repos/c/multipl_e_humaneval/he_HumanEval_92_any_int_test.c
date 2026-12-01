#include "he_HumanEval_92_any_int.c"
#undef NDEBUG
#include <assert.h>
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
static bool he_eq_c62748c92c(bool a, bool b) { return a == b; }
int main(void) {
assert(he_eq_c62748c92c(he_HumanEval_92_any_int(((he_value){.tag=2,.integer=INT64_C(2)}),((he_value){.tag=2,.integer=INT64_C(3)}),((he_value){.tag=2,.integer=INT64_C(1)})), true));
assert(he_eq_c62748c92c(he_HumanEval_92_any_int(((he_value){.tag=3,.real=2.5}),((he_value){.tag=2,.integer=INT64_C(2)}),((he_value){.tag=2,.integer=INT64_C(3)})), false));
assert(he_eq_c62748c92c(he_HumanEval_92_any_int(((he_value){.tag=3,.real=1.5}),((he_value){.tag=2,.integer=INT64_C(5)}),((he_value){.tag=3,.real=3.5})), false));
assert(he_eq_c62748c92c(he_HumanEval_92_any_int(((he_value){.tag=2,.integer=INT64_C(2)}),((he_value){.tag=2,.integer=INT64_C(6)}),((he_value){.tag=2,.integer=INT64_C(2)})), false));
assert(he_eq_c62748c92c(he_HumanEval_92_any_int(((he_value){.tag=2,.integer=INT64_C(4)}),((he_value){.tag=2,.integer=INT64_C(2)}),((he_value){.tag=2,.integer=INT64_C(2)})), true));
assert(he_eq_c62748c92c(he_HumanEval_92_any_int(((he_value){.tag=3,.real=2.2}),((he_value){.tag=3,.real=2.2}),((he_value){.tag=3,.real=2.2})), false));
assert(he_eq_c62748c92c(he_HumanEval_92_any_int(((he_value){.tag=2,.integer=(-INT64_C(4))}),((he_value){.tag=2,.integer=INT64_C(6)}),((he_value){.tag=2,.integer=INT64_C(2)})), true));
assert(he_eq_c62748c92c(he_HumanEval_92_any_int(((he_value){.tag=2,.integer=INT64_C(2)}),((he_value){.tag=2,.integer=INT64_C(1)}),((he_value){.tag=2,.integer=INT64_C(1)})), true));
assert(he_eq_c62748c92c(he_HumanEval_92_any_int(((he_value){.tag=2,.integer=INT64_C(3)}),((he_value){.tag=2,.integer=INT64_C(4)}),((he_value){.tag=2,.integer=INT64_C(7)})), true));
assert(he_eq_c62748c92c(he_HumanEval_92_any_int(((he_value){.tag=3,.real=3.0}),((he_value){.tag=2,.integer=INT64_C(4)}),((he_value){.tag=2,.integer=INT64_C(7)})), false));
return 0;
}