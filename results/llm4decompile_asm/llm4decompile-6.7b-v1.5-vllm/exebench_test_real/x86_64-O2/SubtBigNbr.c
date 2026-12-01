void sub_1160(word *a, word *b, word *c)
{
 int t;

 t = a->hi - b->hi;
 c->hi = t & 0x7fffffff;
 t = (t >> 31) + a->lo - b->lo;
 c->lo = t & 0x7fffffff;
}
