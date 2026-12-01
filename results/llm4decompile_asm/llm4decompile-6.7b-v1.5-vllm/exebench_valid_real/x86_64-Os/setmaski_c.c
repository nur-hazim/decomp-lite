void sub_112c(u32 *a0, u32 *a1)
{
    u32 v0 = 0;
    u32 v1 = 1;
    u32 i;

    for (i = 0; i < 31; i++)
    {
        if (a1[i])
            v0 |= v1;
        v1 <<= 1;
    }

    *a0 = v0;
}
