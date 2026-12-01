double sub_1159(long *p, size_t n) {
    size_t i;
    long *q;
    double ret;

    if (n == 0) {
        return 0.0;
    }
    q = malloc(n * sizeof(long));
    if (q == NULL) {
        return 0.0;
    }
    q = __memcpy_chk(q, p, n * sizeof(long), n * sizeof(long));
    for (i = 1; i < n; i++) {
        size_t j = i;
        long t = q[i];
        while (j > 0 && q[j - 1] > t) {
            q[j] = q[j - 1];
            j--;
        }
        q[j] = t;
    }
    ret = (q[n / 2] + (n % 2 == 0 ? q[n / 2 - 1] : 0)) / 2.0;
    free(q);
    return ret;
}
