#include "he_HumanEval_162_string_to_md5.c"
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
assert(he_eq_a712b909e3(he_HumanEval_162_string_to_md5("\110\145\154\154\157\040\167\157\162\154\144"), ((he_value){.tag=4,.string="\063\145\062\065\071\066\060\141\067\071\144\142\143\066\071\142\066\067\064\143\144\064\145\143\066\067\141\067\062\143\066\062"})));
assert(he_eq_a712b909e3(he_HumanEval_162_string_to_md5(""), ((he_value){.tag=0})));
assert(he_eq_a712b909e3(he_HumanEval_162_string_to_md5("\101\040\102\040\103"), ((he_value){.tag=4,.string="\060\145\146\067\070\065\061\063\142\060\143\142\070\143\145\146\061\062\067\064\063\146\065\141\145\142\063\065\146\070\070\070"})));
assert(he_eq_a712b909e3(he_HumanEval_162_string_to_md5("\160\141\163\163\167\157\162\144"), ((he_value){.tag=4,.string="\065\146\064\144\143\143\063\142\065\141\141\067\066\065\144\066\061\144\070\063\062\067\144\145\142\070\070\062\143\146\071\071"})));
return 0;
}