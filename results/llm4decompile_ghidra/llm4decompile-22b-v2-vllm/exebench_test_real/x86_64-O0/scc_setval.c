int
FUN_0010116e(uint32 * ptr, uint32 mask, uint32 data)
{
    *ptr &= ~mask;
    *ptr ^= data;

    return 0;
}
