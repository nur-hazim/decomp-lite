void
FUN_0010116e(uint32 *out, const uint8 *in)
{
    unsigned i;
    uint32 tmp = 0;
    uint32 mask = 1;

    for (i = 0; i < 31; i++) {
        if (in[i]) {
            tmp |= mask;
        }
        mask <<= 1;
    }
    *out = tmp;
}
