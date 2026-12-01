 double *
find_min_max(double *array, size_t size)
{
    size_t i, j;
    double min = 0, max = 0, diff = 0, diff_min = 0;
    double *result = NULL;

    if (size == 0)
        return result;

    for (i = 0; i < size; i++) {
        for (j = i + 1; j < size; j++) {
            diff = fabs(array[i] - array[j]);
            if (diff_min == 0 || diff < diff_min) {
                diff_min = diff;
                min = array[i];
                max = array[j];
                if (min > max) {
                    min = array[j];
                    max = array[i];
                }
            }
        }
    }
    result = malloc(2 * sizeof(double));
    result[0] = min;
    result[1] = max;
    return result;
}
