 int sub_1160(int *a, int n, int x, int *c) {
    int l, r, m;
    l = 0;
    r = n - 1;
    (*c)++;
    while (l <= r) {
        m = (l + r) / 2;
        (*c)++;
        if (a[m] == x)
            return m;
        if (a[m] > x)
            r = m - 1;
        else
            l = m + 1;
    }
    return -1;
}
