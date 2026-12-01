int sub_112e(int n, double *x, int m, double *y, double *z)
{
    int i, j, k;
    double xi, yi, zi, xi1, yi1, zi1, xi2, yi2, zi2;

    i = 0;
    j = 0;
    k = 0;
    xi = x[0];
    yi = y[0];
    zi = 0.0;
    xi1 = x[1];
    yi1 = y[1];
    zi1 = 0.0;
    xi2 = x[2];
    yi2 = y[2];
    zi2 = 0.0;
    while (i < n && j < m) {
        if (((xi < yi) && (xi1 < yi1)) || ((xi < yi) && (xi2 < yi2)) ||
            ((xi1 < yi) && (xi < yi1)) || ((xi1 < yi) && (xi2 < yi2)) ||
            ((xi2 < yi) && (xi < yi2)) || ((xi2 < yi) && (xi1 < yi1))) {
            zi = xi - (xi + xi1 - xi1);
            xi = xi1;
            xi1 = xi2;
            xi2 = x[++i];
        } else if (((yi < xi) && (yi1 < xi1)) || ((yi < xi) && (yi2 < xi2)) ||
                   ((yi1 < xi) && (yi < xi1)) || ((yi1 < xi) && (yi2 < xi2)) ||
                   ((yi2 < xi) && (yi < xi2)) || ((yi2 < xi) && (yi1 < xi1))) {
            zi = yi - (yi + yi1 - yi1);
            yi = yi1;
            yi1 = yi2;
            yi2 = y[++j];
        } else {
            zi = xi - (xi + xi1 - xi1);
            xi = xi1;
            xi1 = xi2;
            xi2 = x[++i];
            zi1 = yi - (yi + yi1 - yi1);
            yi = yi1;
            yi1 = yi2;
            yi2 = y[++j];
            if (zi != zi1) {
                z[k++] = zi1;
            }
            zi = zi1;
        }
    }
    if (zi != 0.0) {
        z[k++] = zi;
    }
    if (xi2 != 0.0) {
        z[k++] = xi2;
    }
    return k;
}
