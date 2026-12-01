void FUN_00101100(uint32_t *ptr, int offset)
{
    *ptr &= ~(1 << offset);
}
