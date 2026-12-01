#include "he_HumanEval_136_largest_smallest_integers.c"
#undef NDEBUG
#include <assert.h>
static bool he_eq_5f30e547cf(int64_t a, int64_t b) { return a == b; }
static bool he_eq_87ed8c84ed(he_list_87ed8c84ed a, he_list_87ed8c84ed b) { if(a.length!=b.length || a.length>1000000) return false;
for(size_t i=0;i<a.length;i++) if(!he_eq_5f30e547cf(a.data[i],b.data[i])) return false; return true; }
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
static bool he_eq_d38957df3b(he_tuple_d38957df3b a, he_tuple_d38957df3b b) { return he_eq_a712b909e3(a.item0,b.item0) && he_eq_a712b909e3(a.item1,b.item1); }
int main(void) {
assert(he_eq_d38957df3b(he_HumanEval_136_largest_smallest_integers(((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(2),INT64_C(4),INT64_C(1),INT64_C(3),INT64_C(5),INT64_C(7)},.length=6})), ((he_tuple_d38957df3b){.item0=((he_value){.tag=0}),.item1=((he_value){.tag=2,.integer=INT64_C(1)})})));
assert(he_eq_d38957df3b(he_HumanEval_136_largest_smallest_integers(((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(2),INT64_C(4),INT64_C(1),INT64_C(3),INT64_C(5),INT64_C(7),INT64_C(0)},.length=7})), ((he_tuple_d38957df3b){.item0=((he_value){.tag=0}),.item1=((he_value){.tag=2,.integer=INT64_C(1)})})));
assert(he_eq_d38957df3b(he_HumanEval_136_largest_smallest_integers(((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(1),INT64_C(3),INT64_C(2),INT64_C(4),INT64_C(5),INT64_C(6),(-INT64_C(2))},.length=7})), ((he_tuple_d38957df3b){.item0=((he_value){.tag=2,.integer=(-INT64_C(2))}),.item1=((he_value){.tag=2,.integer=INT64_C(1)})})));
assert(he_eq_d38957df3b(he_HumanEval_136_largest_smallest_integers(((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(4),INT64_C(5),INT64_C(3),INT64_C(6),INT64_C(2),INT64_C(7),(-INT64_C(7))},.length=7})), ((he_tuple_d38957df3b){.item0=((he_value){.tag=2,.integer=(-INT64_C(7))}),.item1=((he_value){.tag=2,.integer=INT64_C(2)})})));
assert(he_eq_d38957df3b(he_HumanEval_136_largest_smallest_integers(((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(7),INT64_C(3),INT64_C(8),INT64_C(4),INT64_C(9),INT64_C(2),INT64_C(5),(-INT64_C(9))},.length=8})), ((he_tuple_d38957df3b){.item0=((he_value){.tag=2,.integer=(-INT64_C(9))}),.item1=((he_value){.tag=2,.integer=INT64_C(2)})})));
assert(he_eq_d38957df3b(he_HumanEval_136_largest_smallest_integers(((he_list_87ed8c84ed){.data=NULL,.length=0})), ((he_tuple_d38957df3b){.item0=((he_value){.tag=0}),.item1=((he_value){.tag=0})})));
assert(he_eq_d38957df3b(he_HumanEval_136_largest_smallest_integers(((he_list_87ed8c84ed){.data=(int64_t[]){INT64_C(0)},.length=1})), ((he_tuple_d38957df3b){.item0=((he_value){.tag=0}),.item1=((he_value){.tag=0})})));
assert(he_eq_d38957df3b(he_HumanEval_136_largest_smallest_integers(((he_list_87ed8c84ed){.data=(int64_t[]){(-INT64_C(1)),(-INT64_C(3)),(-INT64_C(5)),(-INT64_C(6))},.length=4})), ((he_tuple_d38957df3b){.item0=((he_value){.tag=2,.integer=(-INT64_C(1))}),.item1=((he_value){.tag=0})})));
assert(he_eq_d38957df3b(he_HumanEval_136_largest_smallest_integers(((he_list_87ed8c84ed){.data=(int64_t[]){(-INT64_C(1)),(-INT64_C(3)),(-INT64_C(5)),(-INT64_C(6)),INT64_C(0)},.length=5})), ((he_tuple_d38957df3b){.item0=((he_value){.tag=2,.integer=(-INT64_C(1))}),.item1=((he_value){.tag=0})})));
assert(he_eq_d38957df3b(he_HumanEval_136_largest_smallest_integers(((he_list_87ed8c84ed){.data=(int64_t[]){(-INT64_C(6)),(-INT64_C(4)),(-INT64_C(4)),(-INT64_C(3)),INT64_C(1)},.length=5})), ((he_tuple_d38957df3b){.item0=((he_value){.tag=2,.integer=(-INT64_C(3))}),.item1=((he_value){.tag=2,.integer=INT64_C(1)})})));
assert(he_eq_d38957df3b(he_HumanEval_136_largest_smallest_integers(((he_list_87ed8c84ed){.data=(int64_t[]){(-INT64_C(6)),(-INT64_C(4)),(-INT64_C(4)),(-INT64_C(3)),(-INT64_C(100)),INT64_C(1)},.length=6})), ((he_tuple_d38957df3b){.item0=((he_value){.tag=2,.integer=(-INT64_C(3))}),.item1=((he_value){.tag=2,.integer=INT64_C(1)})})));
return 0;
}