 int sub_112e(int *a, int n, int x, int *c) {
    int l = 0;
    int r = n - 1;
    int m = (l + r) / 2;
    while (l <= r) {
        (*c)++;
        if (a[m] == x) {
            return m;
        } else if (a[m] > x) {
            r = m - 1;
        } else {
            l = m + 1;
        }
        m = (l + r) / 2;
    }
    return -1;
}
