struct sub_122f_t sub_122f(struct sub_122f_t arg1) {
    size_t i, j, k;
    size_t len = arg1.count;
    struct sub_122f_t ret;
    if (len == 0 || arg1.arr == NULL) {
        ret.arr = NULL;
        ret.count = 0;
        return ret;
    }
    char **arr = malloc(len * sizeof(char *));
    if (arr == NULL) {
        ret.arr = NULL;
        ret.count = 0;
        return ret;
    }
    for (i = 0, j = 0; j < len; j++) {
        if (arg1.arr[j] != NULL && strlen(arg1.arr[j]) % 2 == 0) {
            arr[i++] = arg1.arr[j];
        }
    }
    if (i > 0) {
        qsort(arr, i, sizeof(char *), &sub_122f_cmp);
    } else {
        free(arr);
        arr = NULL;
    }
    ret.arr = arr;
    ret.count = i;
    return ret;
}
