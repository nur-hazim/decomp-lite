struct sub_1160_t sub_1160(size_t *arr, size_t n) {
    struct sub_1160_t ret = {0};
    if (n == 0) {
        return ret;
    }
    ret.arr = malloc(n * sizeof(size_t));
    if (ret.arr == NULL) {
        return ret;
    }
    size_t i = 0;
    for (size_t j = 0; j < n; j++) {
        if (arr[j] == 0) {
            continue;
        }
        size_t tmp = arr[j];
        while (tmp > 0 && (tmp & 1) != 0) {
            tmp /= 10;
        }
        if (tmp == 0) {
            ret.arr[i] = arr[j];
            i++;
        }
    }
    if (i > 1) {
        for (size_t j = 1; j < i; j++) {
            size_t tmp = ret.arr[j];
            size_t k = j - 1;
            while (k >= 0 && ret.arr[k] > tmp) {
                ret.arr[k + 1] = ret.arr[k];
                k--;
            }
            ret.arr[k + 1] = tmp;
        }
    }
    ret.n = i;
    if (i > 0) {
        ret.arr = realloc(ret.arr, i * sizeof(size_t));
        if (ret.arr == NULL) {
            free(ret.arr);
            return ret;
        }
    }
    return ret;
}
