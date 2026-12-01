struct Array *func0(struct Array *arr, size_t size) {
    if (size < 2) {
        return NULL;
    }

    struct Array *arr_sqr = (struct Array *)malloc(size * sizeof(long long));
    if (!arr_sqr) {
        return NULL;
    }

    for (size_t i = 0; i < size; i++) {
        arr_sqr->data[i] = (long long)(arr->data[i] * (i + 1));
    }

    arr_sqr->size = size - 1;

    return arr_sqr;
}
