int
interp1_step(double *x, double *y, double *yprime, int n, double x0, double *y0)
{
    double diff, h, t, t2, w1;
    int ihi,ilo,j,mflag;

    mflag = 0;
    if (n == 1) {
        *y0 = y[0];
        return 0;
    }
    if (x0 == x[n-1]) {
        *y0 = y[n-1];
        return 0;
    }
    if (x0 < x[0]) {
        ilo = 1;
        ihi = 2;
        mflag = -1;
    } else if (x0 >= x[n-1]) {
        ilo = n-1;
        ihi = n;
        mflag = 1;
    } else {
        ilo = 1;
        ihi = n;
    }
    if (mflag == 0) {
        while (ihi - ilo > 1) {
            j = (ihi + ilo) / 2;
            if (x0 < x[j-1])
                ihi = j;
            else
                ilo = j;
        }
    }
    if (mflag < 0)
        ihi = 2;
    if (mflag > 0)
        ilo = n-1;
    diff = x[ihi-1] - x[ilo-1];
    if (diff == 0.0)
        return 3;
    t = (x0 - x[ilo-1]) / diff;
    t2 = t * t;
    h = diff * diff;
    w1 = (t2 - 1.0) * t * yprime[ilo-1] + (1.0 - t2) * t * yprime[ihi-1];
    *y0 = (t2 * (t2 - 1.0) * y[ilo-1] + (1.0 - t2) * (1.0 - t2) * y[ihi-1]) * h / 6.0 + t * w1;
    return 0;
}
