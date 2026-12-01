long long func0(long long n) {
    long long i, j, k, l, m, p, q, r, s, t;
    if (n <= 0)
        return 0;
    long long *a = (long long *)malloc(sizeof(long long) * (n + 1));
    for (i = 1; i <= n; i++) {
        if (i % 2 == 0) {
            a[i] = (long long)pow(2, i / 2);
        } else {
            p = 1;
            for (j = 1; j <= i; j++) {
                p = p * j;
            }
            a[i] = p / 2;
        }
    }
    return a[n];
}
