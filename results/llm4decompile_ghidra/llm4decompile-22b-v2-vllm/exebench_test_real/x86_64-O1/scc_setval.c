int FUN_0010112e(uint32_t *ptr,uint32_t mask,uint32_t data)
{
    *ptr = (*ptr & ~mask) ^ data;
    return 0;
}
