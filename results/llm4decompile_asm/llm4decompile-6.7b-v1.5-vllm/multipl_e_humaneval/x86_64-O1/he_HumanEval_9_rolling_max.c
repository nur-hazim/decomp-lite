struct sub_1119_t sub_1119(struct sub_1119_t arr) {
    struct sub_1119_t result;
    result.len = 0;
    result.arr = NULL;
    if (arr.len == 0) {
        return result;
    }
    result.arr = malloc(sizeof(struct sub_1119_t) * arr.len);
    if (result.arr == NULL) {
        return result;
    }
    for (size_t i = 0; i < arr.len; i++) {
        result.arr[i] = arr.arr[i] > arr.arr[i + 1] ? arr.arr[i] : arr.arr[i + 1];
    }
    result.len = arr.len;
    return result;
}
