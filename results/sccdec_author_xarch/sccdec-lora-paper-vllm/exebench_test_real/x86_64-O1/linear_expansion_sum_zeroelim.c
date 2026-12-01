 int sub_112e(int n, double *x, int m, double *y, double *z) {
    int i, j, k;
    double s, u, v, xi, yi, zi;
    i = 0;
    j = 0;
    k = 0;
    xi = x[0];
    yi = y[0];
    if (((xi < 0) == (yi < 0)) && ((xi < 0) != (yi > 0))) {
        z[k++] = xi - yi;
        i = 1;
        j = 1;
        xi = x[1];
        yi = y[1];
    }
    while (i < n || j < m) {
        if (((xi < 0) == (yi < 0)) && ((xi < 0) != (yi > 0))) {
            zi = xi - yi;
            i++;
            xi = x[i];
        } else {
            zi = xi + yi;
            j++;
            yi = y[j];
        }
        s = zi - xi;
        u = zi - s;
        xi = s;
        if (i < n) {
            xi += x[i + 1];
        }
        v = xi - u;
        s = u - v;
        xi -= v;
        if (j < m) {
            yi += y[j + 1];
        }
        if (s != 0) {
            z[k++] = s;
        }
    }
    if (xi != 0) {
        z[k++] = xi;
    }
    if (xi == 0 && k == 0) {
        k++;
    }
    return k;
}
