int func0(long long int *a, long long int n) {
    long long int i, j, k, l, m, t, p, q, r, s, x, y, z;
    long long int *b;
    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            b[j] = a[i * n + j];
        }
        b = sort(b, n);
        for (j = 0; j < n; j++) {
            a[i * n + j] = b[j];
        }
    }
    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            a[i * n + j] = b[i * n + j];
        }
    }
    return 0;
}
