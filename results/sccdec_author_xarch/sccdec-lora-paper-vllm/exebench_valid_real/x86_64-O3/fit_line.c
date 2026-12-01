 int
linreg(double *x, double *y, int n, double *m, double *b)
{
    double sumx = 0.0;
    double sumx2 = 0.0;
    double sumy = 0.0;
    double sumxy = 0.0;
    double xbar, ybar;
    double denom;
    int i;

    if (n <= 0)
        return -1;

    for (i = 0; i < n; i++) {
        sumx += x[i];
        sumx2 += x[i] * x[i];
        sumy += y[i];
        sumxy += x[i] * y[i];
    }
    xbar = sumx / n;
    ybar = sumy / n;
    denom = n * sumx2 - sumx * sumx;
    if (denom == 0)
        return -1;
    *m = (n * sumxy - sumx * sumy) / denom;
    *b = (sumy * sumx2 - sumx * sumxy) / denom;
    return 0;
}
