int func0(double *__restrict__ y, double *__restrict__ dydx,
                  double *__restrict__ ystart, int *__restrict__ n,
                  double x1, double h, double *__restrict__ y1) {
    int nh, nq, nq1, nq2;
    double x, xh, xhelp, yhelp, yh, yhelp;
    int i;

    nh = n[0];
    nq = n[1];
    nq1 = n[2];
    nq2 = n[3];

    x = x1;
    xh = x + h;
    xhelp = x + h / 2;

    for (i = 0; i < nh; i++) {
        yh = y[i];
        yhelp = y[i];
    }

    for (i = 0; i < nq; i++) {
        yh = y[i];
        yhelp = y[i];
    }

    for (i = 0; i < nq1; i++) {
        yh = y[i];
        yhelp = y[i];
    }

    for (i = 0; i < nq2; i++) {
        yh = y[i];
        yhelp = y[i];
    }

    y1[0] = yh + h * (dydx[0] * xh - dydx[1] * xhelp + dydx[2] * xh -
                      dydx[3] * xhelp);

    return 0;
}
