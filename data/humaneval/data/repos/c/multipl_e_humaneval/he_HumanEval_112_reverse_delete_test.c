#include "he_HumanEval_112_reverse_delete.c"
#undef NDEBUG
#include <assert.h>
static bool he_eq_cece7a04c1(char * a, char * b) { return a && b && strcmp(a,b)==0; }
static bool he_eq_c62748c92c(bool a, bool b) { return a == b; }
static bool he_eq_b43f68f138(he_tuple_b43f68f138 a, he_tuple_b43f68f138 b) { return he_eq_cece7a04c1(a.item0,b.item0) && he_eq_c62748c92c(a.item1,b.item1); }
int main(void) {
assert(he_eq_b43f68f138(he_HumanEval_112_reverse_delete("\141\142\143\144\145","\141\145"), ((he_tuple_b43f68f138){.item0="\142\143\144",.item1=false})));
assert(he_eq_b43f68f138(he_HumanEval_112_reverse_delete("\141\142\143\144\145\146","\142"), ((he_tuple_b43f68f138){.item0="\141\143\144\145\146",.item1=false})));
assert(he_eq_b43f68f138(he_HumanEval_112_reverse_delete("\141\142\143\144\145\144\143\142\141","\141\142"), ((he_tuple_b43f68f138){.item0="\143\144\145\144\143",.item1=true})));
assert(he_eq_b43f68f138(he_HumanEval_112_reverse_delete("\144\167\151\153","\167"), ((he_tuple_b43f68f138){.item0="\144\151\153",.item1=false})));
assert(he_eq_b43f68f138(he_HumanEval_112_reverse_delete("\141","\141"), ((he_tuple_b43f68f138){.item0="",.item1=true})));
assert(he_eq_b43f68f138(he_HumanEval_112_reverse_delete("\141\142\143\144\145\144\143\142\141",""), ((he_tuple_b43f68f138){.item0="\141\142\143\144\145\144\143\142\141",.item1=true})));
assert(he_eq_b43f68f138(he_HumanEval_112_reverse_delete("\141\142\143\144\145\144\143\142\141","\166"), ((he_tuple_b43f68f138){.item0="\141\142\143\144\145\144\143\142\141",.item1=true})));
assert(he_eq_b43f68f138(he_HumanEval_112_reverse_delete("\166\141\142\142\141","\166"), ((he_tuple_b43f68f138){.item0="\141\142\142\141",.item1=true})));
assert(he_eq_b43f68f138(he_HumanEval_112_reverse_delete("\155\141\155\155\141","\155\151\141"), ((he_tuple_b43f68f138){.item0="",.item1=true})));
return 0;
}