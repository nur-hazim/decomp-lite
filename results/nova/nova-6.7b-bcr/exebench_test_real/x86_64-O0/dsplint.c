int func0(double *__restrict__ y, double *__restrict__ dy,
                 double *__restrict__ yp, int j, double x, double *__restrict__ y2) {
    int i, k, l;
    double d, e, f, g;

    i = j;
    if (j!= n) {
        x = y[j];
        for (k = 1; k <= m; k++) {
            if (x > a[k]) {
                i = k;
                break;
            }
        }
        if (x < b[i]) {
            i = i - 1;
        }
    }
    for (k = 1; k <= m; k++) {
        if (x > a[k]) {
            break;
        }
    }
    k = k - 1;
    l = i;
    for (k = k - 1; k <= i + 1; k++) {
        d = y[k];
        e = dy[k];
        f = yp[k];
        g = f * f - 1.0;
        d = d + e * (x - a[k]) + f * (x - a[k]) * (x - a[k]) / 3.0 +
            g * (x - a[k]) * (x - a[k]) * (x - a[k]) / 6.0;
        y2[j] = d;
    }
    return 0;
}
