void sub_116e(u32 arg0, u32 *arg1)
{
    u32 i, j;
    u32 max_i = 31;

    for (i = 0, j = 1; i < max_i; i++, j <<= 1)
        arg1[i] = arg0 & j;
}
