struct pair *sub_1120(struct pair *a, size_t n) {
    struct pair *b;
    size_t i;
    size_t m;

    if (n == 0) {
        b = NULL;
        m = 0;
    } else {
        m = n * 2 - 1;
        b = malloc(m * sizeof(struct pair));
        if (b == NULL) {
            return NULL;
        }
        for (i = 0; i < n; i++) {
            b[i].first = a[i].first;
            b[i].second = a[i].second;
        }
        for (i = n; i < m; i++) {
            b[i].first = a[i - n].second;
            b[i].second = a[i - n].first;
        }
    }
    return b;
}
