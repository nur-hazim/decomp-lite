void
FUN_001010f9(int n, double alpha, double *x, double *y)
{
    int i;
    int m;

    if (n <= 0 || alpha == 0.) {
        return;
    }

    m = n % 4;


    if (m > 0) {
        for (i = 1; i <= m; i++) {
            y[i - 1] += alpha * x[i - 1];
        }
    }

    for (i = m + 1; i <= n; i += 4) {
        y[i - 1] += alpha * x[i - 1];
        y[i] += alpha * x[i];
        y[i + 1] += alpha * x[i + 1];
        y[i + 2] += alpha * x[i + 2];
    }
}
