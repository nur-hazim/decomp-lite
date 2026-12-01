void func0(double *a, int n, int *i, int *j) {
    int k, l;
    double v, w;
    v = a[0];
    k = 0;
    l = 0;
    for (int ii = 0; ii < n; ii++) {
        for (int jj = ii; jj < n; jj++) {
            if (a[jj] >= v) {
                v = a[jj];
                k = ii;
                l = jj;
            }
        }
        if (k!= 0) {
            w = a[k];
            a[k] = a[ii];
            a[ii] = w;
            k = 0;
        }
    }
    if (l == 0) {
        *i = n - 1;
    } else {
        *i = l;
    }
    *j = l;
}
