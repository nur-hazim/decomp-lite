struct sub_1160_t sub_1160(size_t *arr, size_t n) {
    struct sub_1160_t ret = {0};
    if (n == 0) {
        return ret;
    }
    ret.arr = malloc(n * sizeof(size_t));
    if (ret.arr == NULL) {
        return ret;
    }
    size_t i, j;
    for (i = 0; i < n; i++) {
        if (arr[i] == 0) {
            continue;
        }
        size_t tmp = arr[i];
        while (tmp > 0 && tmp % 2 == 1) {
            tmp /= 10;
        }
        if (tmp == 0) {
            ret.arr[ret.n++] = arr[i];
        }
    }
    if (ret.n <= 1) {
        free(ret.arr);
        ret.arr = NULL;
        return ret;
    }
    for (i = 1; i < ret.n; i++) {
        size_t tmp = ret.arr[i];
        for (j = i; j > 0 && ret.arr[j - 1] > tmp; j--) {
            ret.arr[j] = ret.arr[j - 1];
        }
        ret.arr[j] = tmp;
    }
    ret.arr = realloc(ret.arr, ret.n * sizeof(size_t));
    if (ret.arr == NULL) {
        ret.n = 0;
    }
    return ret;
}
