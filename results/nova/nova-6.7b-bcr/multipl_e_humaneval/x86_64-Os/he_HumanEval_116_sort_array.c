void *func0(const void *p, size_t sz, const char *file, int line,
                const char *func) {
    void *q;

    if (sz == 0 || p == NULL) {
        return NULL;
    }

    q = malloc(sz * 8);
    if (q == NULL) {
        return NULL;
    }

    memcpy(q, p, sz * 8);
    memset(q, 0x9B, sz * 8);

    return q;
}
