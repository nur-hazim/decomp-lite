int sub_10f9(double *x, int n, double *r)
{
    int i, j;
    double s;

    s = 0.0;
    if (n == 0)
        return 0;
    i = (n - 1) / 2;
    j = n / 2;
    s = x[i] + x[j];
    if (i != j)
        s *= 2.0;
    *r = s;
    return 0;
}
