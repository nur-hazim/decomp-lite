double median(long *numbers, size_t n) {
    if (n == 0) return 0;

    long *copy = malloc(n * sizeof(long));
    if (copy == NULL) return 0;

    __memcpy_chk((void*)copy, (void*)numbers, n * sizeof(long), n * sizeof(long));

    for (size_t i = 1; i < n; ++i) {
        long tmp = copy[i];
        long j = i - 1;

        while (j >= 0 && copy[j] > tmp) {
            copy[j + 1] = copy[j];
            j--;
        }

        copy[j + 1] = tmp;
    }

    double median;

    if (n % 2 == 0) {
        median = (double)(copy[n / 2 - 1] + copy[n / 2]) / 2.0;
    } else {
        median = (double)copy[n / 2];
    }

    free(copy);

    return median;
}
