int func0(double *__restrict__ y, double *__restrict__ f, double *__restrict__ df, int n,
         double x, double *__restrict__ yn) {
    int i, j, k;
    double y1, y2, f1, f2, df1, df2, d2f1, d2f2, h, x1, x2;

    if (n == N) {
        y1 = y[N - 1];
        y2 = y[N];
        for (i = N - 1; i >= 0; i--) {
            if (x < y1) {
                k = i - 1;
                break;
            }
            if (x >= y2) {
                k = i;
                break;
            }
            y2 = y1;
            y1 = y[i - 1];
        }
        x1 = y1;
        x2 = y2;
        h = x2 - x1;
        f1 = f[k - 1];
        f2 = f[k];
        df1 = df[k - 1];
        df2 = df[k];
        d2f1 = df[k - 1];
        d2f2 = df[k];
        *yn = f1 + (f2 - f1) * (x - x1) / h +
              (df1 * df1 - d2f1) * (x - x1) * (x - x1) / (h * h) +
              (df1 * df2 - d2f2) * (x - x1) * (x - x2) / (h * h);
        return 0;
    }
    y[n] = y[n - 1];
    y[n + 1] = y[n];
    for (i = 1; i <= N; i++) {
        if (x < y[i - 1]) {
            k = i - 1;
            break;
        }
        if (x >= y[i]) {
            k = i;
            break;
        }
    }
    x1 = y[k - 1];
    x2 = y[k];
    h = x2 - x1;
    f1 = f[k - 1];
    f2 = f[k];
    df1 = df[k - 1];
    df2 = df[k];
    d2f1 = df[k - 1];
    d2f2 = df[k];
    *yn = f1 + (f2 - f1) * (x - x1) / h +
          (df1 * df1 - d2f1) * (x - x1) * (x - x1) / (h * h) +
          (df1 * df2 - d2f2) * (x - x1) * (x - x2) / (h * h);
    return 0;
}
