int func0(int *a, int n, int k) {
    int i, j, t, m, l;
    for (i = 0, m = 1; m < n; m *= 2, i++) {
        if (k % (m * 2) == 0) {
            a[k + m - 1] = a[k - m];
        }
    }
    if (k == 0)
        a[n - 1] = 0;
    for (l = (1 << (i - 1)); l > 0; l /= 2) {
        if (k % (l * 2) == 0) {
            t = a[k + l - 1];
            a[k + l - 1] = a[k + l - 1 + l];
            a[k + l - 1 + l] = t;
        }
    }
    return a[k];
}
