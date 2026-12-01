 void sub_112c(double *x, double *y, int n) {
    int i;
    double sum1 = 0.0;
    double sum2 = 0.0;
    for (i = 0; i < 2 * n; i += 2) {
        sum1 += y[i];
        sum2 += y[i + 1];
    }
    x[0] = sum1 / n;
    x[1] = sum2 / n;
}
