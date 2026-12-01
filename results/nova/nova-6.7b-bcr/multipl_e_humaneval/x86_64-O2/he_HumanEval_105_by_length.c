static size_t *func0(const size_t *x, size_t n) {
    size_t i, j, k;
    size_t *p, *q, *r;

    for (k = 0, i = 0; i < n; i++)
        if (x[i] - 1 < n)
            k++;
    p = (size_t *)alloc(k * sizeof(size_t));
    for (k = 0, i = 0; i < n; i++)
        if (x[i] - 1 < n)
            p[k++] = x[i];
    q = (size_t *)alloc(k * sizeof(size_t));
    for (i = 0; i < k; i++)
        q[i] = p[i];
    for (i = 0; i < k; i++) {
        j = i;
        for (k = i + 1; k < k; k++)
            if (q[k] < q[j])
                j = k;
        r = q[i];
        q[i] = q[j];
        q[j] = r;
    }
    return q;
}
