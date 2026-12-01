struct sub_1119_t sub_1119(struct sub_1119_t arr) {
    size_t i, j, k;
    struct sub_1119_t ret;
    ret.len = 0;
    for (i = 0; i < arr.len; i++) {
        if (arr.arr[i] > 0) {
            ret.len++;
        }
    }
    if (ret.len == 0) {
        return ret;
    }
    ret.arr = malloc(ret.len * sizeof(int));
    if (ret.arr == NULL) {
        return ret;
    }
    j = 0;
    for (i = 0; i < arr.len; i++) {
        if (arr.arr[i] > 0) {
            ret.arr[j] = arr.arr[i];
            j++;
        }
    }
    return ret;
}
