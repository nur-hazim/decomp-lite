void
FUN_0010112e(uint32 *out, bool *in)
{
    uint32 i, tmp = 0;
    for (i = 0; i < 31; i++)
        if (in[i])
            tmp |= 1 << i;
    *out = tmp;
}
