struct sub_1159_t sub_1159(size_t *arr, size_t len) {
    struct sub_1159_t ret = {0};
    if (len == 0) {
        return ret;
    }
    bool *is_dup = calloc(len, 1);
    if (is_dup == NULL) {
        return ret;
    }
    size_t i = 0;
    while (i < len) {
        size_t j = i + 1;
        while (j < len && arr[j - 1] == arr[j]) {
            is_dup[j - 1] = true;
            is_dup[j] = true;
            j++;
        }
        if (j == i + 1) {
            i++;
        } else {
            i = j;
        }
    }
    size_t dup_count = 0;
    for (size_t i = 0; i < len; i++) {
        if (is_dup[i]) {
            dup_count++;
        }
    }
    if (dup_count > 0) {
        ret.arr = malloc(dup_count * sizeof(size_t));
        if (ret.arr != NULL) {
            size_t j = 0;
            for (size_t i = 0; i < len; i++) {
                if (is_dup[i]) {
                    ret.arr[j] = arr[i];
                    j++;
                }
            }
            ret.len = dup_count;
        }
    }
    free(is_dup);
    return ret;
}
