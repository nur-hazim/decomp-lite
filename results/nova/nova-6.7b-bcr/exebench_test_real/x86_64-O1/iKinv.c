void func0(int n, int m, int *x, int *y, int *k) {
    int i, j, t;
    for (i = 1; i <= n; i++) {
        t = m - 2;
        if (n - i <= t * t) {
            *x = t;
            break;
        }
    }
    t = m - 1;
    if (n - i <= t * t) {
        *y = t;
        *k = i + n - i - 1;
        return;
    }
    if (n - i <= (t - 1) * (t - 1)) {
        *k = i + n - i - 1;
        *y = t - 1;
        return;
    }
    *k = i + n - i - 1;
    *y = t;
}
