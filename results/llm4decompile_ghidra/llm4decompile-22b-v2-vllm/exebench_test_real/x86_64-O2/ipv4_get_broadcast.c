int FUN_00101100(uint32_t r0, uint32_t r1, uint32_t *r2)
{
    *r2 = (r0 & r1) | (r1 ^ -1);
    return 0;
}
