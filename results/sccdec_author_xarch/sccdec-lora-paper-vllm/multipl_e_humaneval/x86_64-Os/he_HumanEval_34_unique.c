
struct Assistant sub_1159(long *p, size_t n) {
    size_t i, j;
    long *a;
    struct Assistant r;
    r.n = 0;
    r.a = NULL;
    if (n == 0)
        return r;
    a = malloc(n * sizeof(long));
    if (a == NULL)
        return r;
    __memcpy_chk(a, p, n * sizeof(long), n * sizeof(long));
    for (i = 1; i < n; i++) {
        j = i;
        while (j > 0 && a[j] < a[j - 1]) {
            long t = a[j];
            a[j] = a[j - 1];
            a[j - 1] = t;
            j--;
        }
    }
    r.n = 1;
    for (i = 1; i < n; i++)
        if (a[i] != a[i - 1])
            r.n++;
    r.a = malloc(r.n * sizeof(long));
    if (r.a == NULL) {
        free(a);
        return r;
    }
    r.a[0] = a[0];
    j = 1;
    for (i = 1; i < n; i++)
        if (a[i] != a[i - 1])
            r.a[j++] = a[i];
    free(a);
    return r;
}
