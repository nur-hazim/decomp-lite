 void sub_10f9(int n, double *x, double a, double *y)
{
    int i;
    if (n <= 0 || a == 0.0)
        return;
    if (n % 4 == 0) {
        for (i = 1; i <= n; i += 4) {
            y[i - 1] = y[i - 1] + a * x[i - 1];
            y[i] = y[i] + a * x[i];
            y[i + 1] = y[i + 1] + a * x[i + 1];
            y[i + 2] = y[i + 2] + a * x[i + 2];
        }
    } else {
        for (i = 1; i <= n % 4; i++)
            y[i - 1] = y[i - 1] + a * x[i - 1];
        for (i = n % 4 + 1; i <= n; i += 4) {
            y[i - 1] = y[i - 1] + a * x[i - 1];
            y[i] = y[i] + a * x[i];
            y[i + 1] = y[i + 1] + a * x[i + 1];
            y[i + 2] = y[i + 2] + a * x[i + 2];
        }
    }
}
