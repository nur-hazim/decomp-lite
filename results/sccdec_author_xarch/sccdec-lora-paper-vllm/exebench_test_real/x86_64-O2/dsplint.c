 int splint(double x, double *xp, double *yp, double *ypp, int n, int k, double *y)
{
    static int klo = 1, khi = 1, nlo, nhi;
    double h, b, a, y1, y2, y11, y21, y12, y22, w1, w2;
    if (k != nlo) {
        nlo = k;
        klo = 1;
    }
    if (x < xp[0]) {
        nhi = (n < khi ? n : khi);
        khi = nhi - 1;
        if (x < xp[khi])
            return 1;
    } else if (x > xp[n-1]) {
        nlo = (nlo < n-1 ? nlo : n-1);
        klo = nlo + 1;
        if (x > xp[nlo])
            return 2;
    } else {
        klo = khi = nlo;
        while (khi - klo > 1) {
            k = (khi + klo) / 2;
            if (x < xp[k])
                khi = k;
            else
                klo = k;
        }
        if (x < xp[klo])
            return 3;
        else if (x > xp[khi])
            return 4;
    }
    h = xp[khi] - xp[klo];
    a = (xp[khi] - x) / h;
    b = (x - xp[klo]) / h;
    y1 = a * yp[klo] + b * yp[khi];
    y2 = ((a * a * a - a) * ypp[klo] + (b * b * b - b) * ypp[khi]) * h * h / 6.0;
    *y = y1 + y2;
    return 0;
}
