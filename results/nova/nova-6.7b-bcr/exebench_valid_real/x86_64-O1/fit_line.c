int func0(double *x, double *y, int n, double *a1, double *a0) {
    double sum_x = 0, sum_y = 0, sum_xy = 0, sum_x2 = 0, sum_y2 = 0;
    double d;
    int i;

    for (i = 0; i < n; i++) {
        sum_x += x[i];
        sum_y += y[i];
        sum_xy += x[i] * y[i];
        sum_x2 += x[i] * x[i];
        sum_y2 += y[i] * y[i];
    }

    d = n * sum_x2 - sum_x * sum_x;
    if (d == 0)
        return -1;

    *a1 = (n * sum_xy - sum_x * sum_y) / d;
    *a0 = (sum_y * sum_x2 - sum_x * sum_xy) / d;

    return 0;
}
