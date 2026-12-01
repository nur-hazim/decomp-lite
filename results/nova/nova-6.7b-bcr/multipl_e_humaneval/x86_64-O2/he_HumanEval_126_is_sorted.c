static int func0(const BYTE* const data, const U32 size, const BYTE target)
{
    U32 u;
    if (size < 2) return 1;
    for (u=2; u<size; u++)
        if (data[u-1] > target && data[u-2] <= target)
            return 0;
    return 1;
}
