int func0(double *x, double *y, int n, double *a1, double *a0) {
    int i;
    double sum_x = 0.0, sum_y = 0.0, sum_xy = 0.0, sum_x2 = 0.0, sum_y2 = 0.0;

    for (i = 0; i < n; i++) {
        sum_x += x[i];
        sum_y += y[i];
        sum_xy += x[i] * y[i];
        sum_x2 += x[i] * x[i];
        sum_y2 += y[i] * y[i];
    }

    if (n * sum_x2 - sum_x * sum_x!= 0.0) {
        *a1 = (n * sum_xy - sum_x * sum_y) / (n * sum_x2 - sum_x * sum_x);
        *a0 = (sum_y - *a1 * sum_x) / n;
        return 0;
    } else
        return -1;
}
