static void **func0(size_t n) {
    void **p = (void **)alloc(sizeof(void *) * n);
    size_t i;
    for (i = 0; i < n; i++)
        p[i] = (void *)((uintptr_t)(i * 2) + (uintptr_t)p);
    return p;
}
