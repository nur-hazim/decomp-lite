 struct Assistant sub_1159(struct Assistant* a, size_t n) {
    size_t i;
    size_t j;
    size_t k;
    size_t l;
    struct Assistant* b;
    struct Assistant* c;
    struct Assistant d;
    if (n == 0) {
        d.n = n;
        d.assistants = NULL;
        return d;
    }
    b = malloc(n * sizeof(struct Assistant));
    if (b == NULL) {
        d.n = 0;
        d.assistants = NULL;
        return d;
    }
    __memcpy_chk(b, a, n * sizeof(struct Assistant), n * sizeof(struct Assistant));
    for (i = 0; i < n; i++) {
        k = i;
        for (j = i + 1; j < n; j++) {
            if (b[j].id < b[k].id) {
                k = j;
            }
        }
        l = b[k].id;
        b[k].id = b[i].id;
        b[i].id = l;
    }
    c = malloc(n * sizeof(struct Assistant));
    if (c == NULL) {
        free(b);
        d.n = 0;
        d.assistants = NULL;
        return d;
    }
    for (i = 0; i < n; i++) {
        if (i % 2 == 0) {
            c[i] = b[i / 2];
        } else {
            c[i] = b[n - i / 2 - 1];
        }
    }
    d.n = n;
    d.assistants = c;
    return d;
}
