long long func0(long long n) {
    long long i, j, k, l, m, p, q, r, a, b, c, d, e, f, g, h, x, y, z;
    long long *A;
    if (n <= 0)
        return 0;
    A = (long long *)malloc(sizeof(long long) * (n + 1));
    for (i = 0; i <= n; i++) {
        A[i] = fact(i);
    }
    return A[n];
}
