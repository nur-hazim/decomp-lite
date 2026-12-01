struct sub_1160_t sub_1160(size_t *arr, size_t len) {
    struct sub_1160_t ret = {0};
    if (len == 0) {
        return ret;
    }
    bool *seen = calloc(len, 1);
    if (seen == NULL) {
        return ret;
    }
    for (size_t i = 0; i < len; i++) {
        for (size_t j = i + 1; j < len; j++) {
            if (arr[i] == arr[j]) {
                seen[i] = true;
                seen[j] = true;
            }
        }
    }
    for (size_t i = 0; i < len; i++) {
        if (!seen[i]) {
            ret.len++;
        }
    }
    if (ret.len == 0) {
        free(seen);
        return ret;
    }
    ret.arr = malloc(ret.len * sizeof(size_t));
    if (ret.arr == NULL) {
        free(seen);
        return ret;
    }
    size_t j = 0;
    for (size_t i = 0; i < len; i++) {
        if (!seen[i]) {
            ret.arr[j] = arr[i];
            j++;
        }
    }
    free(seen);
    return ret;
}
