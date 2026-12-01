int
fit_line(double *x, double *y, int N, double *a, double *b)
{
    double sumx = 0.0;
    double sumy = 0.0;
    double sumx2 = 0.0;
    double sumxy = 0.0;
    double delta;
    int i;

    for (i = 0; i < N; i++) {
        sumx += x[i];
        sumy += y[i];
        sumx2 += x[i]*x[i];
        sumxy += x[i]*y[i];
    }

    delta = N*sumx2 - sumx*sumx;
    if (delta == 0.0) return -1;

    *a = (sumx2*sumy - sumx*sumxy) / delta;
    *b = (N*sumxy - sumx*sumy) / delta;

    return 0;
}
