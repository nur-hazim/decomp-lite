static struct Array *func0(struct Array *a, size_t n, struct Array *b,
                               size_t m) {
    struct Array *c = NULL;
    size_t i, j, k;

    if (n == 0 || m == 0)
        return NULL;

    c = (struct Array *)malloc(sizeof(struct Array));
    if (c == NULL)
        return NULL;

    c->array = (long *)malloc(sizeof(long) * (n + m));
    if (c->array == NULL) {
        free(c);
        return NULL;
    }

    for (i = 0, j = 0, k = 0; i < n && j < m;) {
        if (a->array[i] < b->array[j])
            c->array[k++] = a->array[i++];
        else
            c->array[k++] = b->array[j++];
    }

    while (i < n)
        c->array[k++] = a->array[i++];

    while (j < m)
        c->array[k++] = b->array[j++];

    c->length = k;

    return c;
}
