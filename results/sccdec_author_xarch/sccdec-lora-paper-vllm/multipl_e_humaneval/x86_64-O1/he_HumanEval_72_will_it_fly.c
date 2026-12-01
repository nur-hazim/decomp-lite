uchar sub_10f9(uchar *a, size_t n, uchar k) {
    size_t i;
    uchar sum = 0;
    for (i = 0; i < n / 2; i++) {
        if (a[i] != a[n - i - 1]) {
            return 0;
        }
    }
    for (i = 0; i < n; i++) {
        sum += a[i];
    }
    return sum <= k;
}
