 int
regression(double *x, double *y, int n, double *a, double *b)
{
    double xy, xx, yy, xbar, ybar, denom;
    int i;

    xy = xx = yy = xbar = ybar = 0.0;
    for (i = 0; i < n; i++) {
        xy += x[i] * y[i];
        xx += x[i] * x[i];
        yy += y[i] * y[i];
        xbar += x[i];
        ybar += y[i];
    }
    denom = n * xx - xbar * xbar;
    if (denom == 0.0)
        return -1;
    *a = (n * xy - xbar * ybar) / denom;
    *b = (yy - *a * xy) / denom;
    return 0;
}
