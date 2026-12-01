struct sub_1119_t sub_1119(struct sub_1119_t arg1) {
    size_t i;
    size_t len = arg1.len;
    size_t *arr = malloc(len * sizeof(size_t));
    if (arr == NULL && len != 0) {
        struct sub_1119_t ret = {NULL, 0};
        return ret;
    }
    for (i = 0; i < len; i++) {
        arr[i] = arg1.arr[i] + 1;
    }
    struct sub_1119_t ret = {arr, len};
    return ret;
}
