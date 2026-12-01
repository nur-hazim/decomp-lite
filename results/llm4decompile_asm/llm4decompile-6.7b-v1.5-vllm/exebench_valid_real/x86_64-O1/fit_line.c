int sub_10f9(double *x, double *y, int n, double *a, double *b)
{
    int i;
    double xy, xx, yy, xs, ys;

    xy = xx = yy = xs = ys = 0.0;
    for (i = 0; i < n; i++) {
 xy += x[i] * y[i];
 xx += x[i] * x[i];
 yy += y[i] * y[i];
 xs += x[i];
 ys += y[i];
    }
    if (xx * n - xs * xs == 0.0)
 return -1;
    *a = (xy * xx - xs * yy) / (xx * n - xs * xs);
    *b = (ys * xx - xs * xy) / (xx * n - xs * xs);
    return 0;
}
