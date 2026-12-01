 double sub_1160(long *p, size_t n) {
    size_t i, j;
    long *q;
    double r;
    if (n == 0)
        return 0;
    q = malloc(n * sizeof(long));
    if (q == NULL)
        return 0;
    __memcpy_chk(q, p, n * sizeof(long), n * sizeof(long));
    for (i = 1; i < n; i++) {
        for (j = i; j > 0 && q[j - 1] > q[j]; j--) {
            long t = q[j - 1];
            q[j - 1] = q[j];
            q[j] = t;
        }
    }
    r = (double)q[n / 2] + (n % 2 == 0 ? (double)q[n / 2 - 1] : 0) / 2;
    free(q);
    return r;
}
