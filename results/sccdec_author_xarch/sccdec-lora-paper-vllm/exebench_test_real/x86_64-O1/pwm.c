 void sub_10f9(double *x, int n, double *par, double *f, int m) {
    int i;
    double sum1 = 0.0, sum2 = 0.0, sum3 = 0.0, u;
    if (par[0] == 0.0 || par[1] == 0.0)
        return;
    for (i = 1; i <= n; i++) {
        sum1 += x[i - 1];
        if (m == 0) {
            sum2 += i * x[i - 1];
            sum3 += (n - i) * x[i - 1];
        } else if (m == 1) {
            sum2 += x[i - 1];
            sum3 += x[i - 1] * x[i - 1];
        } else {
            u = (par[0] + i) / (par[1] + n);
            sum2 += (1 - u) * x[i - 1];
            sum3 += u * x[i - 1] * (1 - u);
        }
    }
    f[0] = sum1 / n;
    f[1] = sum2 / n / (n - 1);
    f[2] = sum3 / n / ((n - 1) * (n - 2));
}
