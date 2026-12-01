void sub_112c(int n, double *a, int m, double *b, double *c)
{
    int i, j, k;
    double s, t, u, v, x, y;
    i = 0;
    j = 0;
    k = 0;
    x = a[0];
    y = b[0];
    if (((x < 0) != (y < 0)) && (x != 0)) {
        c[k++] = x;
        i++;
    }
    if (((x < 0) != (y < 0)) && (y != 0)) {
        c[k++] = y;
        j++;
    }
    while (i < n && j < m) {
        s = a[i] + x;
        t = b[j] + y;
        u = s - x;
        v = t - y;
        if (u != 0) {
            c[k++] = u;
            i++;
        }
        if (v != 0) {
            c[k++] = v;
            j++;
        }
        x = s;
        y = t;
    }
    while (i < n) {
        s = a[i] + x;
        u = s - x;
        if (u != 0) {
            c[k++] = u;
            i++;
        }
        x = s;
    }
    while (j < m) {
        t = b[j] + y;
        v = t - y;
        if (v != 0) {
            c[k++] = v;
            j++;
        }
        y = t;
    }
    if (x != 0) {
        c[k++] = x;
    }
    if (y != 0) {
        c[k++] = y;
    }
}
