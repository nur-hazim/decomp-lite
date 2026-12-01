 int sub_1119(double *x, double *y, int n, int m, double x0, int ibc,
                      double y0, double *c)
{
    int i, k, km1;
    double a, b, fac, pk[2000], pkm1;

    c--;
    y--;
    x--;
    if (n > 2000)
        return 1;
    if (m == 2) {
        c[1] = 0.0;
        pk[0] = x0;
    } else if (m == 1) {
        c[1] = 1.0;
        pk[0] = (y[2] - y[1]) / (x[2] - x[1]) - x0;
    } else
        return 2;
    km1 = n - 1;
    for (k = 2; k <= km1; k++) {
        a = (x[k] - x[k - 1]) / (x[k + 1] - x[k - 1]);
        b = 1.0 + a * c[k - 1];
        c[k] = (a - (y[k + 1] - y[k]) / (x[k + 1] - x[k]) - a * (y[k] - y[k - 1]) /
               (x[k] - x[k - 1])) /
              b;
        c[k + 1] = (a * c[k - 1] - pk[k - 2]) / b;
    }
    if (ibc == 2) {
        pkm1 = 0.0;
        pk[0] = y0;
    } else if (ibc == 1) {
        pkm1 = 1.0;
        pk[0] = (y0 - (y[n] - y[n - 1]) / (x[n] - x[n - 1])) * (1.0 / (x[n] - x[1]));
    } else
        return 3;
    c[n] = (c[n] * pkm1 - pk[n - 2]) / (1.0 + pkm1 * c[n - 1]);
    for (i = n - 1; i >= 1; i--)
        c[i] = c[i] * c[i + 1] + pk[i - 1];
    return 0;
}
