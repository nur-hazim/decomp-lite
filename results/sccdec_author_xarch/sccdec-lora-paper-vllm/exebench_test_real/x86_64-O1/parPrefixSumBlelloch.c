 int sub_112e(int *a, int n, int i) {
    int j, k, m;
    for (j = 1; j < n; j <<= 1) {
        if (i % (j << 1) == 0) {
            a[i + j - 1] += a[i - 1];
        }
    }
    if (i == 0) {
        a[n - 1] = 0;
    }
    for (k = 1; k < (1 << (j - 1)); k <<= 1) {
        for (m = k; m > 0; m >>= 1) {
            if (i % (m << 1) == 0) {
                a[i + m - 1] = a[i + (m << 1) - 1];
                a[i + (m << 1) - 1] += a[i - 1];
            }
        }
    }
    return a[i];
}
