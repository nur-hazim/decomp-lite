void func0(double *x, double *y, int n, int k, double *a, double *b,
              double *c) {
    int i;
    double sum_x = 0, sum_y = 0, sum_xy = 0, sum_x2 = 0, sum_y2 = 0;

    if (n == 0 || k == 0)
        return;

    for (i = 0; i < n; i++) {
        sum_x += x[i];
        sum_y += y[i];
        if (k == 0)
            sum_xy += x[i] * y[i];
        else
            sum_xy += x[i] * y[i];
        sum_x2 += x[i] * x[i];
        sum_y2 += y[i] * y[i];
    }

    *a = (sum_x * sum_y - n * sum_xy) / (n * sum_x2 - sum_x * sum_x);
    *b = (n * sum_xy - sum_x * sum_y) / (n * sum_x2 - sum_x * sum_x);
    *c = (sum_y2 - n * sum_y * sum_y / n + n * sum_xy * sum_xy / n) /
         (n * sum_x2 - 2 * sum_x * sum_x);
}
