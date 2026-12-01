int
FUN_001010f9(float * pf, int *a, int n, float f)
{
    int i;

    while (*pf > n)
        *pf -= n;
    while (*pf < 0)
        *pf += n;
    i = a[(int)*pf];
    *pf += f;
    return i;
}
