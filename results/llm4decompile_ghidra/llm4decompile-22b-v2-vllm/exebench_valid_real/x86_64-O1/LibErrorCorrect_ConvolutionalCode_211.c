int FUN_001010f9(uint32_t a, uint32_t *b)
{
    uint32_t *c = (uint32_t *)0x10400C;
    b[0] = a;
    b[1] = a ^ *c;
    *c = a;
    return 0;
}
