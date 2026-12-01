struct pair *sub_1119(struct pair *a, size_t n, struct pair *b)
{
    struct pair *r = NULL;
    size_t i, j;

    if (n == 0)
        return r;

    r = malloc(2 * n * sizeof(struct pair));
    if (r == NULL)
        return r;

    for (i = 0, j = 0; i < n; i++) {
        r[j++] = a[i];
        if (i < n - 1)
            r[j++] = *b;
    }

    return r;
}
