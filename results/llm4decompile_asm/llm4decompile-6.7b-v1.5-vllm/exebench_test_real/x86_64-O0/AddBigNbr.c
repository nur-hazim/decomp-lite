void sub_116e(u32 *a, u32 *b, u32 *c)
{
    u64 t;

    t = (u64)a[0] + (u64)b[0];
    c[0] = t & 0x7FFFFFFF;
    t = (t >> 31) + (u64)a[1] + (u64)b[1];
    c[1] = t & 0x7FFFFFFF;
}
