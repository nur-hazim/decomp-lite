struct Array
sort_double_array(double *array, size_t length)
{
    struct Array result = {0, NULL};
    if (length > 0 && array != NULL) {
        double *copy = malloc(length * sizeof(double));
        if (copy != NULL) {
            __memcpy_chk(copy, array, length * sizeof(double), length * sizeof(double));
            qsort(copy, length, sizeof(double),
                [](const void *a, const void *b) {
                    return (*(double *)a - *(double *)b);
                }
            );
            result.length = length;
            result.data = copy;
        }
    }
    return result;
}
