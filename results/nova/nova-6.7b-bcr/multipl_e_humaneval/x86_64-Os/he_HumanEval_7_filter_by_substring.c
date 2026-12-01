struct Array *func0(struct Array *array, size_t size,
                                 struct Array *(*clone_element)(struct Array *)) {
    if (clone_element == NULL || size == 0) {
        return NULL;
    }

    struct Array *cloned_array = (struct Array *)malloc(sizeof(struct Array));
    if (cloned_array == NULL) {
        return NULL;
    }

    size_t i, j = 0;
    for (i = 0; i < size; i++) {
        if (array[i].array == NULL) {
            continue;
        }

        struct Array *cloned_element = clone_element(&array[i]);
        if (cloned_element == NULL) {
            continue;
        }

        cloned_array->array[j] = cloned_element;
        j++;
    }

    if (j == 0) {
        free(cloned_array);
        return NULL;
    }

    cloned_array->length = j;
    return cloned_array;
}
