struct Array sort_array(struct Array array) {
    struct Array sorted_array;
    sorted_array.length = 0;
    sorted_array.values = NULL;

    if (array.length == 0) {
        return sorted_array;
    }

    long *tmp = malloc(array.length * sizeof(long));
    if (tmp == NULL) {
        return sorted_array;
    }

    __memcpy_chk (
        tmp,
        array.values,
        array.length * sizeof(long),
        array.length * sizeof(long)
    );

    for (size_t i = 0; i < array.length - 1; i++) {
        size_t min_index = i;

        for (size_t j = i + 1; j < array.length; j++) {
            if (tmp[j] < tmp[min_index]) {
                min_index = j;
            }
        }

        long t = tmp[i];
        tmp[i] = tmp[min_index];
        tmp[min_index] = t;
    }

    sorted_array.length = array.length;
    sorted_array.values = malloc(array.length * sizeof(long));
    if (sorted_array.values == NULL) {
        free(tmp);
        return sorted_array;
    }

    size_t j = 0;
    size_t k = array.length - 1;
    for (size_t i = 0; i < array.length; i++) {
        if (i % 2 == 0) {
            sorted_array.values[i] = tmp[j];
            j++;
        } else {
            sorted_array.values[i] = tmp[k];
            k--;
        }
    }

    free(tmp);

    return sorted_array;
}
