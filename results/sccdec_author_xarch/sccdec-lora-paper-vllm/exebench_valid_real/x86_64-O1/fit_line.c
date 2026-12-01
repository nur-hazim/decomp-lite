 int sub_10f9(double *x, double *y, int n, double *a, double *b) {
    int i;
    double xy, xx, yy, x2, y2;
    xy = xx = yy = x2 = y2 = 0.0;
    for (i = 0; i < n; i++) {
        xy += x[i] * y[i];
        xx += x[i] * x[i];
        yy += y[i];
        x2 += x[i] * x[i];
        y2 += y[i] * y[i];
    }
    if (xx * (double) n - x2 * x2 == 0.0)
        return -1;
    *a = (xy * (double) n - x2 * yy) / (xx * (double) n - x2 * x2);
    *b = (y2 * xx - x2 * xy) / (xx * (double) n - x2 * x2);
    return 0;
}
