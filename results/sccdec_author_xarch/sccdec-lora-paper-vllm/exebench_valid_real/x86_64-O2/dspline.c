 int sub_1120(double *x, double *y, int n, int m, int k, double h, double *c)
{
    double b[2000], d[2000];
    int i;
    if (n > 2000)
        return 1;
    if (m == 2)
        c[0] = 0.0;
    else if (m == 1)
        c[0] = 1.0;
    else
        return 2;
    d[0] = (y[1] - y[0]) / (x[1] - x[0]) - h;
    b[0] = d[0] / (x[1] - x[0]);
    for (i = 1; i < n - 1; i++) {
        d[i] = (y[i + 1] - y[i]) / (x[i + 1] - x[i]) - (y[i] - y[i - 1]) / (x[i] - x[i - 1]);
        b[i] = (d[i] - b[i - 1]) / (x[i + 1] - x[i - 1]);
    }
    if (k == 2)
        c[n - 1] = (y[n - 1] - y[n - 2]) / (x[n - 1] - x[n - 2]) * 0.5 - b[n - 2] / 3.0;
    else if (k == 1)
        c[n - 1] = (y[n - 1] - y[n - 2]) / (x[n - 1] - x[n - 2]) - b[n - 2] / 3.0;
    else
        return 3;
    for (i = n - 1; i > 0; i--)
        c[i - 1] = c[i] * 0.5 + b[i - 1];
    return 0;
}
