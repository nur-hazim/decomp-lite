struct Array *func0(struct Array *array, long long int left,
                             long long int right) {
    if (right <= 0) {
        return NULL;
    }

    struct Array *pivot = array_get(array, left);
    if (pivot == NULL) {
        return NULL;
    }

    array_swap(pivot, array, left, left);

    long long int i = left;
    long long int j = left + 1;
    for (; j < right; j++) {
        if (array_get(pivot, 0) < array_get(array, j)) {
            continue;
        }

        array_swap(pivot, array, i + 1, j);
        i++;
    }

    array_swap(pivot, array, left, i);

    struct Array *left_array = func0(array, left, i);
    struct Array *right_array = func0(array, i + 1, right);

    struct Array *result = array_create(right);
    for (long long int k = 0; k < right; k++) {
        result->data[k] = array_get(array, k);
    }

    array_destroy(array);

    return array_concat(left_array, result, right_array);
}
