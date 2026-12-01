void sub_112c(word *a, word *b, word *c)
{
 int carry;

 carry = (a->hi + b->hi) >> 31;
 c->hi = (a->hi + b->hi) & 0x7fffffff;
 carry += (a->lo + b->lo) >> 31;
 c->lo = (a->lo + b->lo) & 0x7fffffff;
 carry &= 1;
}
