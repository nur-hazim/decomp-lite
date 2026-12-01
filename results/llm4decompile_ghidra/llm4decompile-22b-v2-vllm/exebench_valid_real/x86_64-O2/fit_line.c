int
fit_line(double *x, double *y, int N, double *a, double *b)
{
    double xbar, ybar, sxx, syy, sxy;
    int i;

    xbar = ybar = sxx = syy = sxy = 0.0;
    for (i = 0; i < N; i++) {
 xbar += x[i];
 ybar += y[i];
 sxx += x[i]*x[i];
 syy += y[i]*y[i];
 sxy += x[i]*y[i];
    }

    sxx = N*sxx - xbar*xbar;
    syy = N*syy - ybar*ybar;
    sxy = N*sxy - xbar*ybar;

    if (sxx == 0.0) return -1;

    *a = sxy/sxx;
    *b = (N*sxy - xbar*syy)/sxx;

    return 0;
}
