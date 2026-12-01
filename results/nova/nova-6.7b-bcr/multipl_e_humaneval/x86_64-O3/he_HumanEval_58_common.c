static size_t func0(const void *a, size_t n, const void *b, size_t m) {
    size_t i, j, k;
    void *c, *d;

    if (n == 0 || m == 0)
        return 0;

    c = alloc(n * sizeof(*(const void *)a));
    d = alloc(m * sizeof(*(const void *)b));

    if (c == NULL || d == NULL)
        goto error;

    memcpy(c, a, n * sizeof(*(const void *)a));
    memcpy(d, b, m * sizeof(*(const void *)b));

    for (i = 0; i < n; i++)
        for (j = 0; j < m; j++)
            if (((const void *)c)[i] < ((const void *)d)[j])
                break;
            else if (((const void *)c)[i] > ((const void *)d)[j])
                ((const void *)c)[i] = ((const void *)d)[j];

    for (i = 0; i < n; i++)
        for (j = 0; j < m; j++)
            if (((const void *)c)[i] == ((const void *)d)[j]) {
                for (k = i; k < n; k++)
                    ((const void *)c)[k] = ((const void *)c)[k + 1];
                n--;
                j--;
            }

    free(c);
    free(d);

    return n;

error:
    free(c);
    free(d);
    return 0;
}
