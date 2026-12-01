void
FUN_00101100(float *p, float *a)
{
    int i;
    for (i = 0; i < 3; i++)
        if (p[i] < a[i])
            p[i] = a[i];
}
