static void *func0(void *_array, size_t size) {
    if (size == 0) {
        return NULL;
    }

    void **array = (void **)_array;
    void **sorted = sort(array, size);
    if (sorted == NULL) {
        return NULL;
    }

    for (size_t i = 0; i < size; ++i) {
        size_t min = i;
        for (size_t j = i + 1; j < size; ++j) {
            if (array[j] < array[min]) {
                min = j;
            }
        }
        void *tmp = array[min];
        array[min] = array[i];
        array[i] = tmp;
    }

    void **result = (void **)malloc(sizeof(void *) * size);
    if (result == NULL) {
        free(sorted);
        return NULL;
    }

    for (size_t i = 0; i < size; ++i) {
        if (i % 2 == 0) {
            result[i] = sorted[size - i / 2 - 1];
        } else {
            result[i] = sorted[i / 2];
        }
    }

    free(sorted);
    return result;
}
