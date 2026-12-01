int sub_1160(int n, double *x, int m, double *y, double *z)
{
    int i, j, k;
    double s, u, v, xi, yi, zi;

    i = 1;
    j = 1;
    k = 0;
    xi = x[0];
    yi = y[0];
    s = y[0] - x[0];
    if ((((xi) < 0.0) != ((yi) < 0.0)) && (xi < 0.0)) {
        z[k] = -s;
        k++;
    }
    else if ((((xi) < 0.0) != ((yi) < 0.0)) && (xi > 0.0)) {
        z[k] = s;
        k++;
    }
    while (i < n + 1 || j < m + 1) {
        if (i < n + 1 && j < m + 1) {
            if ((((xi) < 0.0) != ((yi) < 0.0)) && (xi < 0.0)) {
                u = xi + s;
                v = yi + s;
                s = y[j] - v;
                j++;
            }
            else if ((((xi) < 0.0) != ((yi) < 0.0)) && (xi > 0.0)) {
                u = xi + s;
                v = yi + s;
                s = y[j] - v;
                j++;
            }
            else if (xi < 0.0) {
                u = xi + s;
                v = yi + s;
                s = y[j] - v;
                j++;
            }
            else if (xi > 0.0) {
                u = xi + s;
                v = yi + s;
                s = y[j] - v;
                j++;
            }
            else {
                u = xi + s;
                v = yi + s;
                s = y[j] - v;
                j++;
            }
        }
        else if (i < n + 1) {
            u = xi + s;
            v = yi + s;
            s = y[j] - v;
            j++;
        }
        else {
            u = xi + s;
            v = yi + s;
            s = y[j] - v;
            j++;
        }
        if (u != v) {
            z[k] = s;
            k++;
        }
        xi = u;
        yi = v;
    }
    if (s != 0.0) {
        z[k] = s;
        k++;
    }
    return k;
}
