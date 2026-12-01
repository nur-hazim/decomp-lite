bool_t FUN_00101100(int32 *a, int32 b)
{
    if ((uint32)(*a) > (uint32)(b)) {
        *a = b;
        return 1;
    }
    return 0;
}
