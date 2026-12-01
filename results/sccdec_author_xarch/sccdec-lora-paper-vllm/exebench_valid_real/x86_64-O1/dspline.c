 int sub_1119(double *x, double *y, int n, int m, int k, double b, double *c)
{
    double a[2000];
    int i;
    if (n > 2000)
        return 1;
    if (m != 1 && m != 2)
        return 2;
    if (k != 1 && k != 2)
        return 3;
    c[0] = 1.0;
    a[0] = (y[1] - y[0]) / (x[1] - x[0]) - b;
    for (i = 1; i < n - 1; i++)
    {
        a[i] = (y[i + 1] - y[i]) / (x[i + 1] - x[i]) - (y[i] - y[i - 1]) / (x[i] - x[i - 1]) - a[i - 1] * (x[i + 1] - x[i - 1]) / (x[i + 1] - x[0]);
        c[i] = (y[i + 1] - y[i]) / (x[i + 1] - x[i]) - (y[i] - y[i - 1]) / (x[i] - x[i - 1]) - a[i - 1] * (x[i + 1] - x[i - 1]) / (x[i + 1] - x[0]) - a[i] * (x[i] - x[i - 1]) / (x[i + 1] - x[i - 1]);
    }
    if (k == 1)
        c[n - 1] = (y[n - 1] - y[n - 2]) / (x[n - 1] - x[n - 2]) - a[n - 2] * (x[n - 1] - x[n - 2]) / (x[n - 1] - x[0]) - a[n - 1] * (x[n - 1] - x[n - 2]) / (x[n - 1] - x[n - 2]);
    else
        c[n - 1] = 0.0;
    for (i = n - 1; i > 0; i--)
        c[i - 1] = c[i] * x[i] + a[i - 1];
    return 0;
}
