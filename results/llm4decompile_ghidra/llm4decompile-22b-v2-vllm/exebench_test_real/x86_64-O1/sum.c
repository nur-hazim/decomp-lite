void FUN_001010f9(int *a, int b, int *c)
{
    int d;
    *a = 0;
    for(d = 0; d < b; d++)
        *a += c[d];
}
