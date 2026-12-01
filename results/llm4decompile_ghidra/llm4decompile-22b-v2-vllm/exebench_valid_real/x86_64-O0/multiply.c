void
FUN_0010116e(uint32_t a, int32_t b, int32_t *result)
{
    uint64_t c;
    double d;
    c = ((uint64_t)a) * ((uint64_t)b);
    *result = (uint32_t)(c & 0xffffffff);
    c &= 0xffffffff00000000ull;
    c |= 0x2000000000000000ull;
    if (*result & 0x80000000)
        c -= 0x2000000000000000ull;
    d = (double)c;
    d /= 4294967296.0;
    *((uint32_t*)(result+1)) = (uint32_t)d;
}
