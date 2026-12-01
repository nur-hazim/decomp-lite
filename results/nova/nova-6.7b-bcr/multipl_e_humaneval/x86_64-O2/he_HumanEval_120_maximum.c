void *func0(const void *base, size_t num, size_t width,
                 int (*cmp)(const void *, const void *)) {
    void *tmp;
    size_t i, j;

    if (width <= 0)
        return NULL;

    tmp = malloc(width);
    if (tmp == NULL)
        return NULL;

    for (i = 0; i < num; i++) {
        memcpy(tmp, (char *)base + i * width, width);
        for (j = i; j > 0 && cmp(tmp, (char *)base + (j - 1) * width) < 0; j--)
            memcpy((char *)base + j * width, (char *)base + (j - 1) * width,
                   width);
        memcpy((char *)base + j * width, tmp, width);
    }

    free(tmp);
    return (void *)base;
}
