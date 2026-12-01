struct sub_1159_t sub_1159(size_t *arr, size_t n) {
    struct sub_1159_t ret;
    ret.n = 0;
    ret.arr = NULL;
    if (n == 0) {
        return ret;
    }
    bool *seen = calloc(n, 1);
    if (seen == NULL) {
        return ret;
    }
    for (size_t i = 0; i < n; i++) {
        if (seen[i]) {
            continue;
        }
        size_t j = i;
        while (j < n) {
            if (arr[i] == arr[j]) {
                seen[i] = true;
                seen[j] = true;
            }
            j++;
        }
    }
    size_t n_seen = 0;
    for (size_t i = 0; i < n; i++) {
        if (seen[i]) {
            continue;
        }
        n_seen++;
    }
    if (n_seen == 0) {
        free(seen);
        return ret;
    }
    ret.arr = malloc(n_seen * sizeof(size_t));
    if (ret.arr == NULL) {
        free(seen);
        return ret;
    }
    size_t i_seen = 0;
    for (size_t i = 0; i < n; i++) {
        if (seen[i]) {
            continue;
        }
        ret.arr[i_seen] = arr[i];
        i_seen++;
    }
    ret.n = n_seen;
    free(seen);
    return ret;
}
