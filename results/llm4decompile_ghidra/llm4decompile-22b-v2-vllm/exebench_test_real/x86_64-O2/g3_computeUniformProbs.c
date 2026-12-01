void FUN_00101100(double *a)
{
    int i;
    a[0] = 1.0;
    for (i = 1; i < 7; i++)
        a[i] = a[i - 1];
}
