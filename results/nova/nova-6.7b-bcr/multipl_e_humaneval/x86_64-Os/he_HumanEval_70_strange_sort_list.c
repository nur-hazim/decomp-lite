static size_t *func0(const size_t *src, size_t n) {
    if (n == 0)
        return NULL;

    size_t *dst = (size_t *)malloc(n * sizeof(size_t));
    if (dst == NULL)
        return NULL;

    size_t *p = dst;
    size_t *q = dst;
    size_t *r = dst;
    size_t *end = dst + n;

    for (;;) {
        size_t x = *src++;
        if (x == 0)
            break;
        *p++ = x;
    }

    for (;;) {
        size_t x = *r;
        size_t y = *r;
        size_t i = 0;
        for (;;) {
            if (++i >= n)
                break;
            if (*r < *q)
                y = *q;
            r++;
        }
        *q = y;
        q++;
        r = q;
        if (q == end)
            break;
    }

    for (i = 0; i < n; i++) {
        if (i % 2 == 0)
            *dst++ = *q;
        else
            *dst++ = *--q;
    }

    free(dst - n);
    return dst;
}
