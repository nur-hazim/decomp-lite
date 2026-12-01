void FUN_00101100(uint32_t a, int32_t b, uint32_t c, int32_t *d)
{
    int32_t w;

    w = a;
    if (b > 0) {
        w = 0;
    }
    *d = w;
}
