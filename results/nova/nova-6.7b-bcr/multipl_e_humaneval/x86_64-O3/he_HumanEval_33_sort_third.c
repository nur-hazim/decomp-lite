static void *func0(const void *src, size_t n) {
    void *dst = NULL;
    if (n) {
        dst = alloc(n * sizeof(void *));
        if (dst) {
            const void **s = src;
            void **d = dst;
            size_t i, j;
            for (i = 0; i < n; i++) {
                if (i % 5 == 0) {
                    d[i] = s[i];
                } else {
                    for (j = i; j > 0 && d[j - 1] > s[i]; j--) {
                        d[j] = d[j - 1];
                    }
                    d[j] = s[i];
                }
            }
        }
    }
    return dst;
}
