struct Result find_k_smallest(long *numbers, size_t size, long k)
{
    struct Result res = { NULL, 0 };
    if (k <= 0) {
        return res;
    }

    long *copy = malloc(size * sizeof(long));
    if (copy == NULL) {
        return res;
    }
    __memcpy_chk (copy, numbers, size * sizeof(long), size * sizeof(long));

    for (size_t i = 0; i < size - 1; i++) {
        size_t min_idx = i;
        for (size_t j = i + 1; j < size; j++) {
            if (copy[j] < copy[min_idx]) {
                min_idx = j;
            }
        }

        long tmp = copy[i];
        copy[i] = copy[min_idx];
        copy[min_idx] = tmp;
    }

    res.numbers = malloc(k * sizeof(long));
    if (res.numbers == NULL) {
        free(copy);
        return res;
    }

    memcpy(res.numbers, copy + size - k, k * sizeof(long));
    res.size = k;

    free(copy);
    return res;
}
