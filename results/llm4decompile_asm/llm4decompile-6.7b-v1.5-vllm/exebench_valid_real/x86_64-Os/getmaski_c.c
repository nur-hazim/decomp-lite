void sub_112c(u32 a0, u32 *a1)
{
    u32 i, mask;

    mask = 1;
    for (i = 0; i < 32; i++) {
        a1[i] = a0 & mask;
        mask <<= 1;
    }
}
