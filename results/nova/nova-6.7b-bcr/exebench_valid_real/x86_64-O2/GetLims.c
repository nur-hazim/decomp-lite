void func0(double *a, int n, int *i, int *j) {
    int k, l;
    double v, w;
    v = a[0];
    w = a[0];
    k = 0;
    l = 0;
    for (int ii = 0; ii < n; ii++) {
        if (a[ii] >= v) {
            v = a[ii];
            k = ii;
        }
        if (a[ii] <= w) {
            w = a[ii];
            l = ii;
        }
    }
    if (k == 0) {
        *i = 0;
        *j = -1;
    } else {
        *i = k;
        *j = l;
    }
}
