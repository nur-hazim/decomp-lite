
struct Assistant sub_1159(struct Assistant x) {
    size_t n = x.count;
    if (n == 0) {
        struct Assistant r = {0, 0};
        return r;
    }
    char *b = calloc(n, sizeof(char));
    if (b == 0) {
        struct Assistant r = {0, 0};
        return r;
    }
    for (size_t i = 0; i < n; i++) {
        for (size_t j = i + 1; j < n; j++) {
            if (x.data[i] == x.data[j]) {
                b[i] = true;
                b[j] = true;
            }
        }
    }
    size_t c = 0;
    for (size_t i = 0; i < n; i++) {
        if (!b[i]) {
            c++;
        }
    }
    int *r = c == 0 ? 0 : malloc(c * sizeof(int));
    if (r != 0) {
        size_t j = 0;
        for (size_t i = 0; i < n; i++) {
            if (!b[i]) {
                r[j++] = x.data[i];
            }
        }
    }
    free(b);
    struct Assistant s = {r, c};
    return s;
}
