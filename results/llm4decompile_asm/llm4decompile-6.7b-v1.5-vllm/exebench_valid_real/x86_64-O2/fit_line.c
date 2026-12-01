int
linreg (double *x, double *y, int n, double *m, double *b)
{
    double sumx = 0.0;
    double sumx2 = 0.0;
    double sumxy = 0.0;
    double sumy = 0.0;
    double sumy2 = 0.0;
    double denom;
    int i;

    for (i = 0; i < n; i++)
    {
        sumx = sumx + x[i];
        sumx2 = sumx2 + x[i] * x[i];
        sumxy = sumxy + x[i] * y[i];
        sumy = sumy + y[i];
        sumy2 = sumy2 + y[i] * y[i];
    }

    denom = (n * sumx2 - sumx * sumx);
    if (denom == 0)
        return -1;

    *m = (n * sumxy - sumx * sumy) / denom;
    *b = (sumy * sumx2 - sumx * sumxy) / denom;

    return 0;
}
