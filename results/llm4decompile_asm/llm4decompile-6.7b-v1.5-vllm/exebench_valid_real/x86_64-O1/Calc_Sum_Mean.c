void sub_10f9(double *x, double *y, double *z)
{
    int i;
    *y = 0.0;
    for (i = 0; i < 100; i++)
        *y += x[i];
    *z = *y / 100.0;
}
