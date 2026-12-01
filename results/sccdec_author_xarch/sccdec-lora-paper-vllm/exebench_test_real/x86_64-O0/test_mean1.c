 void sub_116e(double *x, double *y, int n) {
    int i;
    double sum_x = 0.0;
    double sum_y = 0.0;
    for (i = 0; i < 2 * n; i += 2) {
        sum_x += y[i];
        sum_y += y[i + 1];
    }
    x[0] = sum_x / n;
    x[1] = sum_y / n;
}
