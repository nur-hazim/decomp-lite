size_t func0(const size_t *array, size_t size) {
    size_t *sorted;
    size_t i, j, k;

    if (size == 0)
        return 0;

    sorted = (size_t *)malloc(size * sizeof(size_t));
    if (sorted == NULL)
        return 0;

    for (i = 0; i < size; i++)
        sorted[i] = array[i];

    for (i = 0; i < size; i++) {
        k = i;
        for (j = i + 1; j < size; j++)
            if (sorted[j] < sorted[k])
                k = j;
        size_t tmp = sorted[k];
        sorted[k] = sorted[i];
        sorted[i] = tmp;
    }

    sorted = (size_t *)realloc(sorted, size * sizeof(size_t));
    if (sorted == NULL)
        return 0;

    for (i = 0; i < size; i++)
        if (i % 2 == 0)
            array[i] = sorted[size - 1 - i / 2];
        else
            array[i] = sorted[i / 2];

    free(sorted);
    return size;
}
