struct sub_1160_t sub_1160(size_t size, size_t count) {
    struct sub_1160_t result;
    result.size = 0;
    result.count = 0;
    if (count == 0) {
        return result;
    }
    result.size = size;
    result.count = count;
    size_t *array = malloc(size * count);
    if (array == NULL) {
        return result;
    }
    __memcpy_chk(array, size, size * count);
    for (size_t i = 0; i < count - 1; i++) {
        size_t min_index = i;
        for (size_t j = i + 1; j < count; j++) {
            if (array[j] < array[min_index]) {
                min_index = j;
            }
        }
        size_t tmp = array[i];
        array[i] = array[min_index];
        array[min_index] = tmp;
    }
    size_t *result_array = malloc(size * count);
    if (result_array == NULL) {
        free(array);
        return result;
    }
    for (size_t i = 0; i < count; i++) {
        if (i % 2 == 0) {
            result_array[i] = array[i / 2];
        } else {
            result_array[i] = array[count - 1 - i / 2];
        }
    }
    free(array);
    result.array = result_array;
    return result;
}
