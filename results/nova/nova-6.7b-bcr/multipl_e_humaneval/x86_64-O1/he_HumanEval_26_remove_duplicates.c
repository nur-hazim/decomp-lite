void *func0(const void *src, size_t n, size_t size) {
    if (n == 0)
        return NULL;

    void *dest = calloc(n, size);
    if (dest == NULL)
        return NULL;

    for (size_t i = 0; i < n; i++)
        for (size_t j = 0; j < n; j++)
            if (((char *)src)[i] == ((char *)src)[j])
                ((char *)dest)[i] = ((char *)dest)[j] = 1;

    size_t count = 0;
    for (size_t i = 0; i < n; i++)
        if (((char *)dest)[i] == 0)
            count++;

    void *res = NULL;
    if (count > 0) {
        res = calloc(count, size);
        if (res == NULL)
            return NULL;

        size_t j = 0;
        for (size_t i = 0; i < n; i++)
            if (((char *)dest)[i] == 0)
                ((char *)res)[j++] = ((char *)src)[i];
    }

    free(dest);
    return res;
}
