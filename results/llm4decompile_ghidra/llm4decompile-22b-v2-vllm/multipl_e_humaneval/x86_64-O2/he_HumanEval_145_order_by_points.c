struct Result find_max_sum(long *array, size_t size)
{
    struct Result result = {0, 0};
    if (size == 0)
        return result;

    struct MaxSum *sums = malloc(size * sizeof(struct MaxSum));
    if (sums == NULL)
        return result;

    for (size_t i = 0; i < size; i++) {
        long value = array[i];
        long abs_value = value < 0 ? -value : value;
        long sum = 0;
        int sign = value < 0 ? -1 : 1;

        while (abs_value > 0) {
            sum += abs_value % 10;
            abs_value /= 10;
        }

        sums[i].index = i;
        sums[i].value = value;
        sums[i].sum = sign * sum;
        sums[i].sign = sign;
    }

    qsort(sums, size, sizeof(struct MaxSum), compare_sums);

    result.size = size;
    result.array = malloc(size * sizeof(long));
    if (result.array == NULL) {
        free(sums);
        return result;
    }

    for (size_t i = 0; i < size; i++)
        result.array[i] = sums[i].value;

    free(sums);
    return result;
}
