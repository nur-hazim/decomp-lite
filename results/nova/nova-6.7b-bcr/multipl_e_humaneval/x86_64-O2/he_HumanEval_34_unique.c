static void *func0(const void *p, size_t n) {
    void *q;
    size_t i, j, k;

    if (n == 0)
        return NULL;

    q = alloc(n * sizeof(*(const char *)p));
    if (q == NULL)
        return NULL;

    memcpy(q, p, n * sizeof(*(const char *)p));

    for (i = 1; i < n; i++) {
        for (j = i; j > 0 && ((const char *)q)[j] < ((const char *)q)[j - 1];
             j--) {
            k = ((const char *)q)[j];
            ((const char *)q)[j] = ((const char *)q)[j - 1];
            ((const char *)q)[j - 1] = k;
        }
    }

    q = realloc(q, (nunique(q, n) + 1) * sizeof(*(const char *)p));
    if (q == NULL)
        return NULL;

    for (i = 0, j = 1; i < n; i++) {
        if (((const char *)q)[i]!= ((const char *)q)[j - 1])
            ((const char *)q)[j++] = ((const char *)q)[i];
    }

    free(q);
    return q;
}
