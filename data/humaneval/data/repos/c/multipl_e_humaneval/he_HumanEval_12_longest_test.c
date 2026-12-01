#include "he_HumanEval_12_longest.c"
#undef NDEBUG
#include <assert.h>
static bool he_eq_cece7a04c1(char * a, char * b) { return a && b && strcmp(a,b)==0; }
static bool he_eq_1ea63e70ae(he_list_1ea63e70ae a, he_list_1ea63e70ae b) { if(a.length!=b.length || a.length>1000000) return false;
for(size_t i=0;i<a.length;i++) if(!he_eq_cece7a04c1(a.data[i],b.data[i])) return false; return true; }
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
assert(he_eq_a712b909e3(he_HumanEval_12_longest(((he_list_1ea63e70ae){.data=NULL,.length=0})), ((he_value){.tag=0})));
assert(he_eq_a712b909e3(he_HumanEval_12_longest(((he_list_1ea63e70ae){.data=(char *[]){"\170","\171","\172"},.length=3})), ((he_value){.tag=4,.string="\170"})));
assert(he_eq_a712b909e3(he_HumanEval_12_longest(((he_list_1ea63e70ae){.data=(char *[]){"\170","\171\171\171","\172\172\172\172","\167\167\167","\153\153\153\153","\141\142\143"},.length=6})), ((he_value){.tag=4,.string="\172\172\172\172"})));
return 0;
}