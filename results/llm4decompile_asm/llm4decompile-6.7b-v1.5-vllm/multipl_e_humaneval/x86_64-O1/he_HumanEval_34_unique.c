struct sub_1159_t sub_1159(size_t n, struct sub_1159_t a) {
    struct sub_1159_t result;
    result.size = 0;
    result.data = NULL;
    if (a.size == 0) {
        return result;
    }
    size_t *b = malloc(a.size * sizeof(size_t));
    if (b == NULL) {
        return result;
    }
    __memcpy_chk(b, a.data, a.size * sizeof(size_t), a.size * sizeof(size_t));
    for (size_t i = 1; i < a.size; i++) {
        for (size_t j = i; j > 0 && b[j - 1] > b[j]; j--) {
            size_t tmp = b[j];
            b[j] = b[j - 1];
            b[j - 1] = tmp;
        }
    }
    size_t count = 1;
    for (size_t i = 1; i < a.size; i++) {
        if (b[i] != b[i - 1]) {
            count++;
        }
    }
    result.data = malloc(count * sizeof(size_t));
    if (result.data == NULL) {
        free(b);
        return result;
    }
    result.data[0] = b[0];
    result.size = 1;
    for (size_t i = 1; i < a.size; i++) {
        if (b[i] != b[i - 1]) {
            result.data[result.size] = b[i];
            result.size++;
        }
    }
    free(b);
    return result;
}
