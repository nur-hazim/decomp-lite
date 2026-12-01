 int sub_10f9(double *x, double *y, int n, double *a, double *b) {
    int i;
    double x_sum, y_sum, xx_sum, yy_sum, denominator;
    x_sum = y_sum = xx_sum = yy_sum = 0.0;
    for (i = 0; i < n; i++) {
        x_sum += x[i];
        xx_sum += x[i] * x[i];
        y_sum += y[i];
        yy_sum += x[i] * y[i];
    }
    denominator = n * xx_sum - x_sum * x_sum;
    if (denominator == 0.0)
        return -1;
    *a = (y_sum * xx_sum - x_sum * yy_sum) / denominator;
    *b = (n * yy_sum - x_sum * y_sum) / denominator;
    return 0;
}
