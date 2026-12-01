int sub_10f9(double *x, double *y, int n, double *a, double *b)
{
    int i;
    double xy = 0.0, xx = 0.0, yy = 0.0, xs = 0.0, ys = 0.0;
    for (i = 0; i < n; i++) {
        xy += x[i] * y[i];
        xx += x[i] * x[i];
        yy += y[i] * y[i];
        xs += x[i];
        ys += y[i];
    }
    double denom = (double)n * xy - xx * ys;
    if (denom == 0.0)
        return -1;
    *a = (xs * yy - xy * ys) / denom;
    *b = (n * xy - xs * ys) / denom;
    return 0;
}
