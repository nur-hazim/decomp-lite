 void sub_1160(double *x, double *y, int n) {
    int i;
    double sum_x = 0.0;
    double sum_y = 0.0;
    for (i = 0; i < n; i++) {
        sum_x += y[i];
        sum_y += y[i + 1];
    }
    x[0] = sum_x / n;
    x[1] = sum_y / n;
}
