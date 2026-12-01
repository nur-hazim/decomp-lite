int FUN_0010112c(uint32_t * ptr, uint32_t mask, uint32_t data)
{
    *ptr = (*ptr & ~mask) ^ data;
    return 0;
}
