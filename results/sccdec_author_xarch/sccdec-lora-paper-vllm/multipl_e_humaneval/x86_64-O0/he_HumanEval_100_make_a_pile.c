 struct Assistant sub_1119(size_t n) {
    size_t i;
    size_t len = n;
    struct Assistant *a = malloc(len * sizeof(struct Assistant));
    if (a == NULL) {
        len = 0;
        return (struct Assistant){.ptr = a, .len = len};
    }
    for (i = 0; i < len; i++) {
        a[i] = (struct Assistant){.ptr = &n + i * 2, .len = len};
    }
    return (struct Assistant){.ptr = a, .len = len};
}
