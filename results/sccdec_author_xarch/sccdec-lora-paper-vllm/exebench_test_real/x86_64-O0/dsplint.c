 int sub_10f9(double *x, double *y, double *z, int n, double x0, double *f) {
    int i, j, k;
    double dx, dy, dz, d;
    --z;
    --y;
    --x;
    if (n != nold) {
        nold = n;
        nold1 = 1;
        nold2 = n;
    }
    if (x0 < x[nold1]) {
        return 1;
    }
    if (x0 > x[nold2]) {
        return 2;
    }
    if (x0 < x[nold]) {
        nold2 = ((nold2) > (2) ? (nold2) : (2));
        nold1 = nold - 1;
        if (x0 < x[nold1]) {
            nold1 = 1;
        }
        if (x0 < x[nold1]) {
            return 1;
        }
        if (x0 >= x[nold]) {
            i = nold;
            j = n - 1;
            nold2 = ((i) < (j) ? (i) : (j));
            nold1 = nold2 + 1;
            if (x0 >= x[nold]) {
                nold = n;
            }
            if (x0 > x[nold]) {
                return 2;
            }
        }
    } else {
        while (nold2 - nold1 > 1) {
            k = (nold1 + nold2) / 2;
            if (x0 > x[k]) {
                nold1 = k;
            } else {
                nold2 = k;
            }
        }
        d = x[nold2] - x[nold1];
        if (d <= 0.0) {
            return 3;
        }
        dx = (x[nold1] - x0) / d;
        dy = (x0 - x[nold1]) / d;
        *f = y[nold1] * dx + y[nold2] * dy + dx * dx * (3.0 - 2.0 * dx) * z[nold1] + dy * dy * (3.0 - 2.0 * dy) * z[nold2];
    }
    return 0;
}
