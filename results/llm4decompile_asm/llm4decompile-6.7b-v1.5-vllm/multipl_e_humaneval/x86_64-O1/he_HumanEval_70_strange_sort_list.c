struct sub_1159_t sub_1159(size_t n, struct sub_1159_t a) {
    struct sub_1159_t result;
    result.size = 0;
    if (a.size == 0) {
        return result;
    }
    result.size = a.size;
    result.data = malloc(a.size * sizeof(size_t));
    if (result.data == NULL) {
        return result;
    }
    __memcpy_chk(result.data, a.data, a.size * sizeof(size_t), a.size * sizeof(size_t));
    for (size_t i = 0; i < a.size; i++) {
        size_t min_index = i;
        for (size_t j = i + 1; j < a.size; j++) {
            if (result.data[j] < result.data[min_index]) {
                min_index = j;
            }
        }
        size_t tmp = result.data[min_index];
        result.data[min_index] = result.data[i];
        result.data[i] = tmp;
    }
    result.data = malloc(a.size * sizeof(size_t));
    if (result.data == NULL) {
        return result;
    }
    size_t j = 0;
    for (size_t i = 0; i < a.size; i++) {
        if (i % 2 == 0) {
            result.data[j] = result.data[i];
            j++;
        }
    }
    free(result.data);
    return result;
}
