
struct Assistant sub_1139(struct Assistant x) {
    size_t n = x.count;
    if (n == 0) {
        struct Assistant r = {NULL, 0};
        return r;
    }
    struct Assistant r;
    r.storage = malloc(n * sizeof(int));
    r.count = (n + 1) / 2;
    int *temp = malloc(r.count * sizeof(int));
    if (r.storage == NULL || temp == NULL) {
        if (r.storage != NULL) {
            free(r.storage);
        }
        if (temp != NULL) {
            free(temp);
        }
        struct Assistant r = {NULL, 0};
        return r;
    }
    for (size_t i = 0; i < n; i++) {
        if (i % 2 == 0) {
            temp[r.count++] = x.storage[i];
        }
    }
    for (size_t i = 1; i < r.count; i++) {
        int t = temp[i];
        int j = i - 1;
        while (j >= 0 && temp[j] > t) {
            temp[j + 1] = temp[j];
            j--;
        }
        temp[j + 1] = t;
    }
    for (size_t i = 0, j = 0; i < n; i++) {
        if (i % 2 == 0) {
            r.storage[j++] = temp[i];
        } else {
            r.storage[i] = x.storage[i];
        }
    }
    free(temp);
    return r;
}
