double median(double *array, size_t n) {
    double *copy;
    double median;
    size_t i, j;

    if (n == 0) return 0;

    copy = malloc(n * sizeof(double));
    if (copy == NULL) return 0;

    copy = __memcpy_chk(copy, array, n * sizeof(double), n * sizeof(double));

    for (i = 1; i < n; ++i) {
        double tmp = copy[i];
        for (j = i; j > 0 && copy[j - 1] > tmp; --j) {
            copy[j] = copy[j - 1];
        }
        copy[j] = tmp;
    }

    if (n % 2 == 0) {
        median = (copy[n / 2 - 1] + copy[n / 2]) / 2.0;
    } else {
        median = copy[n / 2];
    }

    free(copy);

    return median;
}
