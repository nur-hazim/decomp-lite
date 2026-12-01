int FUN_001010f9(uint32_t a, int32_t *p)
{
    int32_t *ptr;
    int32_t x;

    p[0] = a;
    p[1] = a ^ 0x80000000;
    return 0;
}
