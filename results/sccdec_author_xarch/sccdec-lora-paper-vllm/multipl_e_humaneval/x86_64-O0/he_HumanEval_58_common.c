
struct Assistant sub_1159(struct Assistant x, struct Assistant y) {
    size_t n = x.n;
    size_t m = y.n;
    if (n == 0 || m == 0) {
        struct Assistant z = {0, 0};
        return z;
    }
    int64_t *a = malloc(n * sizeof(int64_t));
    int64_t *b = malloc(m * sizeof(int64_t));
    if (a == NULL || b == NULL) {
        free(a);
        free(b);
        struct Assistant z = {0, 0};
        return z;
    }
    memcpy(a, x.data, n * sizeof(int64_t));
    memcpy(b, y.data, m * sizeof(int64_t));
    for (size_t i = n / 2; i > 0; i /= 2) {
        for (size_t j = i; j < n; j++) {
            int64_t tmp = a[j];
            size_t k = j;
            while (k >= i && a[k - i] > tmp) {
                a[k] = a[k - i];
                k -= i;
            }
            a[k] = tmp;
        }
    }
    for (size_t i = m / 2; i > 0; i /= 2) {
        for (size_t j = i; j < m; j++) {
            int64_t tmp = b[j];
            size_t k = j;
            while (k >= i && b[k - i] > tmp) {
                b[k] = b[k - i];
                k -= i;
            }
            b[k] = tmp;
        }
    }
    int64_t *c = malloc(n < m ? n * sizeof(int64_t) : m * sizeof(int64_t));
    if (c == NULL) {
        free(a);
        free(b);
        struct Assistant z = {0, 0};
        return z;
    }
    size_t k = 0;
    size_t i = 0;
    size_t j = 0;
    while (i < n && j < m) {
        if (a[i] < b[j]) {
            i++;
        } else if (a[i] > b[j]) {
            j++;
        } else {
            if (k == 0 || c[k - 1] != a[i]) {
                c[k++] = a[i];
            }
            i++;
            j++;
        }
    }
    int64_t *d = NULL;
    if (k > 0) {
        d = malloc(k * sizeof(int64_t));
        if (d != NULL) {
            memcpy(d, c, k * sizeof(int64_t));
        }
    }
    free(a);
    free(b);
    free(c);
    struct Assistant z = {d, k};
    return z;
}
