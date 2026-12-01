
struct Assistant sub_1139(long *x, size_t n) {
    size_t i;
    size_t j;
    size_t k;
    size_t m;
    long *a;
    long *b;
    struct Assistant r;
    r.n = 0;
    r.a = NULL;
    if (n == 0) {
        return r;
    }
    r.n = n;
    r.a = malloc(n * sizeof(long));
    b = malloc((n + 1) / 2 * sizeof(long));
    if (r.a == NULL || b == NULL) {
        goto error;
    }
    m = (n + 1) / 2;
    for (i = 0, j = 0, k = 0; i < n; i++) {
        if (i % 2 == 0) {
            b[k] = x[i];
            k++;
        }
    }
    for (i = 1; i < m; i++) {
        j = i - 1;
        while (j >= 0 && b[i] < b[j]) {
            b[j + 1] = b[j];
            j--;
        }
        b[j + 1] = b[i];
    }
    for (i = 0, j = 0, k = 0; i < n; i++) {
        if (i % 2 == 0) {
            r.a[j] = b[k];
            j++;
        } else {
            r.a[j] = x[i];
            j++;
        }
    }
    free(b);
    return r;
error:
    if (r.a != NULL) {
        free(r.a);
    }
    if (b != NULL) {
        free(b);
    }
    return r;
}
