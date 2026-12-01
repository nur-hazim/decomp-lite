struct Array *func0(struct Array *array, size_t size) {
    if (array == NULL || size == 0) {
        return NULL;
    }

    struct Array *even = (struct Array *)malloc(size * sizeof(struct Array));
    if (even == NULL) {
        return NULL;
    }

    size_t i, j = 0;
    for (i = 0; i < size; i++) {
        if (array->array[i]!= 0 && (array->array[i] & 1) == 0) {
            even->array[j] = array->array[i];
            j++;
        }
    }

    if (j == 0) {
        free(even->array);
        return NULL;
    }

    qsort(even->array, j, sizeof(int), cmp);

    return even;
}
