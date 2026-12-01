static void *func0(const void *a, size_t n) {
    size_t i, j;
    void *b = NULL;

    if (n == 0)
        return b;

    b = alloc(n * sizeof(*(int *)a));
    if (b == NULL)
        return b;

    for (i = 0; i < n; i++)
        ((int *)b)[i] = ((int *)a)[i];

    for (i = 1; i < n; i++)
        for (j = i; j > 0 && ((int *)b)[j] < ((int *)b)[j - 1]; j--)
            swap(&((int *)b)[j], &((int *)b)[j - 1]);

    return b;
}
