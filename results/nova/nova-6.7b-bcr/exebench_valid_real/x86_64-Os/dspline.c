int func0(double *__restrict__ y, double *__restrict__ dy, double x,
              int n, int m, double *__restrict__ w, double *__restrict__ d2y) {
    int i, j;
    double d2y0, d2y1, d2y2;

    if (n > 2000)
        return 1;

    if (m == 2) {
        d2y[0] = 0.0;
        d2y[1] = -(y[2] - y[0]) / (y[1] - y[0]);
        for (i = 2; i < n; i++) {
            d2y[i] = -(y[i + 1] - y[i - 1]) / (y[i] - y[i - 2]);
        }
        return 0;
    }

    for (i = n - 1; i >= 1; i--) {
        d2y[i] = (d2y[i + 1] * w[i + 1] + dy[i + 1] * w[i + 2]) /
                 (w[i] + d2y[i + 1] * w[i + 1] + dy[i + 1] * w[i + 2]);
    }
    return 0;
}
