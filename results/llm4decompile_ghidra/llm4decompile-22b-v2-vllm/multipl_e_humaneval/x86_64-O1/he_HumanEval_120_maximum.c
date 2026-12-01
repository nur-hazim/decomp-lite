double *find_minimums(double *data, size_t data_size, size_t min_size)
{
    double *minimums = NULL;
    double *sorted = NULL;
    size_t i, j;
    double temp;

    if (min_size > 0) {
        sorted = (double *)malloc(data_size * sizeof(double));
        if (sorted != NULL) {
            __memcpy_chk((sorted),(data),(data_size * sizeof(double)),(data_size * sizeof(double)));
            for (i = 0; i < data_size - 1; i++) {
                for (j = i + 1; j < data_size; j++) {
                    if (sorted[j] < sorted[i]) {
                        i = j;
                    }
                }
                temp = sorted[i];
                sorted[i] = sorted[i + 1];
                sorted[i + 1] = temp;
            }
            minimums = (double *)malloc(min_size * sizeof(double));
            if (minimums != NULL) {
                for (i = 0; i < min_size; i++) {
                    minimums[i] = sorted[i];
                }
                free(sorted);
            } else {
                free(sorted);
            }
        }
    }

    return minimums;
}
