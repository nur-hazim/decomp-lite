int func0(double *y, double *y1, double *y2, int n, int m, double h,
              double *b) {
    int i, j;
    double *dy, *dy1, *dy2;
    dy = (double *)malloc(n * sizeof(double));
    dy1 = (double *)malloc(n * sizeof(double));
    dy2 = (double *)malloc(n * sizeof(double));
    for (i = 1; i <= m; i++) {
        for (j = 1; j <= n - 1; j++) {
            dy[j] = (y1[j] - y1[j - 1]) / (y[j + 1] - y[j]);
            dy1[j] = dy[j] - (dy[j] - dy[j - 1]) / (1.0 - dy[j] * dy[j - 1]);
            dy2[j] = dy1[j] - dy[j - 1] * (1.0 - dy[j] * dy[j - 1]) /
                     (1.0 - 2.0 * dy[j] * dy[j - 1]);
        }
        if (m == 2) {
            b[n - 1] = dy2[n - 1];
        }
        if (m == 1) {
            b[n - 1] = dy1[n - 1];
        }
        for (j = n - 1; j >= 1; j--) {
            b[j] = dy2[j] * b[j + 1] + dy1[j];
        }
    }
    return 0;
}
