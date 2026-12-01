struct Array
find_k_smallest(long *array, size_t length, long k)
{
    if (k <= 0) {
        struct Array empty = {NULL, 0};
        return empty;
    }




    long *copy = (long *)malloc(length * sizeof(long));
    if (copy == NULL) {
        struct Array empty = {NULL, 0};
        return empty;
    }
    __memcpy_chk (copy, array, length * sizeof(long), length * sizeof(long));





    for (size_t i = 0; i < length; i++) {
        size_t min_index = i;
        for (size_t j = i + 1; j < length; j++) {
            if (copy[j] < copy[min_index]) {
                min_index = j;
            }
        }

        long tmp = copy[i];
        copy[i] = copy[min_index];
        copy[min_index] = tmp;
    }




    struct Array result;
    result.length = k;
    result.array = (long *)malloc(k * sizeof(long));
    if (result.array == NULL) {
        free(copy);
        struct Array empty = {NULL, 0};
        return empty;
    }

    memcpy(result.array, copy + length - k, k * sizeof(long));
    free(copy);

    return result;
}
