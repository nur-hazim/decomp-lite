int32
FUN_001010f9(int32 * ptr, int32 x, int32 n)
{
    int32 i;
    for (i = 0; i < n; i++)
 if (*(ptr + i) < x)
     *(ptr + i) = x;
    return 0;
}
