
struct Assistant sub_1139(struct Assistant x) {
    size_t n = x.n;
    if (n == 0) {
        struct Assistant res = {NULL, 0};
        return res;
    }
    int *a = malloc(n * sizeof(int));
    if (a == NULL) {
        struct Assistant res = {NULL, 0};
        return res;
    }
    size_t m = n / 3;
    int *b = malloc(m * sizeof(int));
    if (b == NULL) {
        free(a);
        struct Assistant res = {NULL, 0};
        return res;
    }
    size_t i = 0;
    size_t j = 0;
    while (j < n) {
        if (j % 3 == 0) {
            b[i++] = x.a[j];
        } else {
            a[j] = x.a[j];
        }
        j++;
    }
    size_t k;
    for (k = 1; k < m; k++) {
        int t = b[k];
        size_t i = k - 1;
        while (i >= 0 && b[i] > t) {
            b[i + 1] = b[i];
            i--;
        }
        b[i + 1] = t;
    }
    i = 0;
    size_t l = 0;
    while (l < n) {
        if (l % 3 == 0) {
            a[i++] = b[l++];
        }
        l++;
    }
    free(b);
    struct Assistant res = {a, n};
    return res;
}
