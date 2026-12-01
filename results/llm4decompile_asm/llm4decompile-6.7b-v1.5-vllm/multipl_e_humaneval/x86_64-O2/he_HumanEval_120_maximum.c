struct sub_1180_t sub_1180(struct sub_1180_t arr) {
    struct sub_1180_t ret;
    ret.len = 0;
    ret.arr = NULL;
    if (arr.len <= 0) {
        return ret;
    }
    ret.arr = malloc(arr.len * sizeof(struct sub_1180_t));
    if (ret.arr == NULL) {
        return ret;
    }
    __memcpy_chk(ret.arr, arr.arr, arr.len * sizeof(struct sub_1180_t), arr.len * sizeof(struct sub_1180_t));
    for (size_t i = 0; i < arr.len - 1; i++) {
        size_t min_idx = i;
        for (size_t j = i + 1; j < arr.len; j++) {
            if (arr.arr[j].val < arr.arr[min_idx].val) {
                min_idx = j;
            }
        }
        struct sub_1180_t tmp = arr.arr[i];
        arr.arr[i] = arr.arr[min_idx];
        arr.arr[min_idx] = tmp;
    }
    ret.len = arr.len;
    ret.arr = malloc(ret.len * sizeof(struct sub_1180_t));
    if (ret.arr == NULL) {
        free(ret.arr);
        return ret;
    }
    __memcpy_chk(ret.arr, arr.arr + arr.len - ret.len, ret.len * sizeof(struct sub_1180_t), ret.len * sizeof(struct sub_1180_t));
    free(arr.arr);
    return ret;
}
