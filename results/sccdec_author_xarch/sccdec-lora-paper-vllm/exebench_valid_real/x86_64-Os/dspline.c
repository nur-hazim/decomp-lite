 int sub_1119(double *x, double *y, double *z, int n, int m, double *u, double v, int k) {
    double b[2000];
    double c[2000];
    int i;
    if (k > 2000)
        return 1;
    if (m == 2) {
        u[0] = 0;
        b[0] = v;
        c[0] = (y[1] - y[0]) / (x[1] - x[0]) - v;
        for (i = 1; i < k; i++) {
            double d = (x[i + 1] - x[i - 1]) / (x[i] - x[i - 1]);
            double e = (u[i - 1] - d) / (1 + d);
            u[i] = (c[i - 1] - b[i - 1] * e) / (1 - d * e);
            b[i] = (y[i + 1] - y[i - 1]) / (x[i + 1] - x[i - 1]) - (y[i] - y[i - 1]) / (x[i] - x[i - 1]) - (x[i + 1] - x[i]) / (x[i] - x[i - 1]) * u[i];
        }
    }
    if (m == 1) {
        u[0] = 0;
        b[0] = v;
        c[0] = (y[1] - y[0]) / (x[1] - x[0]) - v;
        for (i = 1; i < k; i++) {
            double d = (x[i + 1] - x[i - 1]) / (x[i] - x[i - 1]);
            double e = (u[i - 1] - d) / (1 + d);
            u[i] = (c[i - 1] - b[i - 1] * e) / (1 - d * e);
            b[i] = (y[i + 1] - y[i - 1]) / (x[i + 1] - x[i - 1]) - (y[i] - y[i - 1]) / (x[i] - x[i - 1]) - (x[i + 1] - x[i]) / (x[i] - x[i - 1]) * u[i];
        }
    }
    u[k] = 0;
    b[k] = 0;
    for (i = k - 1; i >= 0; i--) {
        u[i] = (u[i + 1] * u[i] + b[i]) / (1 + u[i + 1] * u[i]);
    }
    return 0;
}
