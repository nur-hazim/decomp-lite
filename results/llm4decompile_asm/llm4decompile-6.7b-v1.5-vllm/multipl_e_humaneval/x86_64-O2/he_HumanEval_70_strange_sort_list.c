struct sub_1160_t sub_1160(size_t n, struct sub_1160_t a) {
    size_t i, j;
    struct sub_1160_t ret;
    ret.len = 0;
    ret.data = NULL;
    if (a.len == 0) {
        return ret;
    }
    ret.len = a.len;
    ret.data = malloc(a.len * sizeof(size_t));
    if (ret.data == NULL) {
        return ret;
    }
    __memcpy_chk(ret.data, a.data, a.len * sizeof(size_t), a.len * sizeof(size_t));
    for (i = 0; i < a.len - 1; i++) {
        for (j = i + 1; j < a.len; j++) {
            if (ret.data[i] > ret.data[j]) {
                size_t tmp = ret.data[i];
                ret.data[i] = ret.data[j];
                ret.data[j] = tmp;
            }
        }
    }
    size_t *tmp = malloc(a.len * sizeof(size_t));
    if (tmp == NULL) {
        free(ret.data);
        return ret;
    }
    for (i = 0; i < a.len; i++) {
        if (i % 2 == 0) {
            tmp[i] = ret.data[i];
        } else {
            tmp[i] = ret.data[a.len - 1 - i];
        }
    }
    free(ret.data);
    ret.data = tmp;
    return ret;
}
