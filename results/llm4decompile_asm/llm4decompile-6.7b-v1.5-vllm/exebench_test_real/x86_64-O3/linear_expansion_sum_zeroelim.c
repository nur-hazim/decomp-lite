int sub_1160(int n, double *x, int m, double *y, double *z)
{
    int i, j, k;
    double x0, x1, y0, y1, z0, z1, z2;
    int nz;

    nz = 0;
    x0 = x[0];
    x1 = x[1];
    y0 = y[0];
    y1 = y[1];
    z0 = x0 + y0;
    z1 = x1 + y1;
    z2 = z1 - z0;
    for (i = 0, j = 1, k = 2; k < n + m + 2; k++) {
        if (i < n && (j >= m || (x0 < x1) != (y0 < y1))) {
            x0 = x[i + 1];
            z0 += x0;
            z2 -= x1;
            i++;
        } else {
            y0 = y[j + 1];
            z1 += y0;
            z2 -= y1;
            j++;
        }
        if (z2 != 0.0) {
            z[nz] = z2;
            nz++;
        }
    }
    if (z1 != 0.0) {
        z[nz] = z1;
        nz++;
    }
    if (z0 != 0.0) {
        z[nz] = z0;
        nz++;
    }
    return nz;
}
