int sub_10f9(int32 *x, int32 *y)
{
    int32 z;
    z = *y;
    *x = z & 0x7fffffffffffffff;
    *(x + 1) = *(y + 1);
    return 1;
}
