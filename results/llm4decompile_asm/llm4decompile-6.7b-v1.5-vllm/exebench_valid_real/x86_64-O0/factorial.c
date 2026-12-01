void sub_10f9(double *x)
{
    int i;
    x[0] = 1.0;
    for (i = 0; i < 20; i++)
        x[i + 1] = (i + 1) * x[i];
}
