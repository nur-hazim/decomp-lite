int sub_10f9(unsigned long x, unsigned long y, unsigned long *r)
{
    *r = (x & y) | (~y & (x ^ 0xffffffff));
    return 0;
}
