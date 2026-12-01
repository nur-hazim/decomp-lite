#include "he_HumanEval_22_filter_integers.c"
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
static bool he_eq_f01eb8e12d(he_list_f01eb8e12d a, he_list_f01eb8e12d b) { if(a.length!=b.length || a.length>1000000) return false;
for(size_t i=0;i<a.length;i++) if(!he_eq_a712b909e3(a.data[i],b.data[i])) return false; return true; }
static bool he_eq_5f30e547cf(int64_t a, int64_t b) { return a == b; }
static bool he_eq_87ed8c84ed(he_list_87ed8c84ed a, he_list_87ed8c84ed b) { if(a.length!=b.length || a.length>1000000) return false;
for(size_t i=0;i<a.length;i++) if(!he_eq_5f30e547cf(a.data[i],b.data[i])) return false; return true; }
int main(void) {
assert(he_eq_87ed8c84ed(he_HumanEval_22_filter_integers(((he_list_f01eb8e12d){.data=NULL,.length=0})), ((he_list_87ed8c84ed){.data=NULL,.length=0})));
assert(he_eq_87ed8c84ed(he_HumanEval_22_filter_integers(((he_list_f01eb8e12d){.data=(he_value[]){((he_value){.tag=2,.integer=INT64_C(4)}),((he_value){.tag=7,.length=0,.items=NULL,.keys=NULL}),((he_value){.tag=5,.length=0,.items=NULL}),((he_value){.tag=3,.real=23.2}),((he_value){.tag=2,.integer=INT64_C(9)}),((he_value){.tag=4,.string="\141\144\141\163\144"})},.length=6})), ((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(4),INT64_C(9)},.length=2})));
assert(he_eq_87ed8c84ed(he_HumanEval_22_filter_integers(((he_list_f01eb8e12d){.data=(he_value[]){((he_value){.tag=2,.integer=INT64_C(3)}),((he_value){.tag=4,.string="\143"}),((he_value){.tag=2,.integer=INT64_C(3)}),((he_value){.tag=2,.integer=INT64_C(3)}),((he_value){.tag=4,.string="\141"}),((he_value){.tag=4,.string="\142"})},.length=6})), ((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(3),INT64_C(3),INT64_C(3)},.length=3})));
return 0;
}