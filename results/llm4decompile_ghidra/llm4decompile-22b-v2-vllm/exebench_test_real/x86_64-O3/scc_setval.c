int FUN_00101160(uint32_t * ptr, uint32_t mask, uint32_t data)
{
    *ptr = (*ptr & ~mask) ^ data;
    return 0;
}
