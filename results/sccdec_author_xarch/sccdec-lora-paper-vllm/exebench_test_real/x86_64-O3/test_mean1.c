 void sub_1160(double *x, double *y, int n) {
    int i;
    double sum_x = 0.0;
    double sum_y = 0.0;
    for (i = 0; i < n; i++) {
        sum_x += x[i];
        sum_y += y[i];
    }
    *x = sum_x / n;
    *y = sum_y / n;
}
