int func0(double *x, double *y, int n, double *a, double *b) {
    double sum_x = 0.0, sum_y = 0.0, sum_xy = 0.0, sum_x2 = 0.0, sum_y2 = 0.0;
    double m, c;
    int i;

    for (i = 0; i < n; i++) {
        sum_x += x[i];
        sum_y += y[i];
        sum_xy += x[i] * y[i];
        sum_x2 += x[i] * x[i];
        sum_y2 += y[i] * y[i];
    }

    m = ((n * sum_xy) - (sum_x * sum_y)) /
        ((n * sum_x2) - (sum_x * sum_x));
    c = (sum_y - (m * sum_x)) / n;

    *a = m;
    *b = c;

    return 0;
}
