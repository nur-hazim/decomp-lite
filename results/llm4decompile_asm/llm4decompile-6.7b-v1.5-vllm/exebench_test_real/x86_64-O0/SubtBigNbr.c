void sub_116e(u32 *a, u32 *b, u32 *c)
{
    u32 t = a[0] - b[0];
    c[0] = t & 0x7FFFFFFF;
    t = a[1] - b[1] - (t >> 31);
    c[1] = t & 0x7FFFFFFF;
}
