struct sub_1159_t sub_1159(struct sub_1159_t arg1) {
    size_t len = arg1.len;
    if (len == 0) {
        struct sub_1159_t ret = {0};
        return ret;
    }
    long *arr = malloc(len * sizeof(long));
    if (arr == NULL) {
        struct sub_1159_t ret = {0};
        return ret;
    }
    size_t new_len = 0;
    for (size_t i = 0; i < len; i++) {
        long x = arg1.arr[i];
        bool is_prime = false;
        long y = x;
        if (y == 0) {
            is_prime = true;
        } else {
            while (y > 0) {
                if (y % 10 % 2 == 0) {
                    is_prime = true;
                    break;
                }
                y /= 10;
            }
        }
        if (!is_prime) {
            arr[new_len++] = x;
        }
    }
    for (size_t i = 1; i < new_len; i++) {
        long x = arr[i];
        for (long j = i - 1; j >= 0 && arr[j] > x; j--) {
            arr[j + 1] = arr[j];
        }
        arr[j + 1] = x;
    }
    struct sub_1159_t ret = {0};
    if (new_len > 0) {
        ret.arr = malloc(new_len * sizeof(long));
        if (ret.arr != NULL) {
            memcpy(ret.arr, arr, new_len * sizeof(long));
        } else {
            free(arr);
        }
    }
    return ret;
}
