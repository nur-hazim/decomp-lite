struct Result
find_k_smallest(long *numbers, size_t size)
{
    struct Result result = {0, NULL};
    if (size == 0)
        return result;

    struct Number *array = malloc(size * sizeof(struct Number));
    if (array == NULL)
        return result;

    for (size_t i = 0; i < size; i++) {
        long value = numbers[i];
        array[i].value = value;
        array[i].abs = abs(value);
        array[i].sign = value < 0 ? -1 : 1;
        array[i].index = i;
    }

    qsort(array, size, sizeof(struct Number), compare);

    result.size = size;
    result.numbers = malloc(size * sizeof(long));
    if (result.numbers == NULL) {
        free(array);
        return result;
    }

    for (size_t i = 0; i < size; i++)
        result.numbers[i] = array[i].value;

    free(array);
    return result;
}
