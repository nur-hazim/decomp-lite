 int sub_10f9(double *x, double *y, int n, double *a, double *b) {
    int i;
    double x_sum = 0.0, y_sum = 0.0, xy_sum = 0.0, xx_sum = 0.0, yy_sum = 0.0;
    for (i = 0; i < n; i++) {
        x_sum += x[i];
        y_sum += y[i];
        xy_sum += x[i] * y[i];
        xx_sum += x[i] * x[i];
        yy_sum += y[i] * y[i];
    }
    double x_avg = x_sum / n;
    double y_avg = y_sum / n;
    double xy_avg = xy_sum / n;
    double xx_avg = xx_sum / n;
    double yy_avg = yy_sum / n;
    double denom = n * xx_sum - x_sum * x_sum;
    if (denom == 0.0) {
        return -1;
    }
    *a = (n * xy_sum - x_sum * y_sum) / denom;
    *b = (y_sum * xx_sum - x_sum * xy_sum) / denom;
    return 0;
}
