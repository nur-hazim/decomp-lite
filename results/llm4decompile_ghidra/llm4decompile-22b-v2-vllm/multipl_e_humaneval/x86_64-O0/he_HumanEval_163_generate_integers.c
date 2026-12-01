long *
get_valid_sizes(long min_size, long max_size)
{
    long sizes[] = {0, 2, 4, 6, 8};
    long n_sizes = sizeof(sizes) / sizeof(sizes[0]);
    long n_valid_sizes = 0;
    long *valid_sizes;
    long i, j;

    for (i = 0; i < n_sizes; i++) {
        if (sizes[i] >= min_size && sizes[i] <= max_size) {
            n_valid_sizes++;
        }
    }

    if (n_valid_sizes == 0) {
        return NULL;
    }

    valid_sizes = malloc(n_valid_sizes * sizeof(long));
    if (valid_sizes == NULL) {
        return NULL;
    }

    j = 0;
    for (i = 0; i < n_sizes; i++) {
        if (sizes[i] >= min_size && sizes[i] <= max_size) {
            valid_sizes[j] = sizes[i];
            j++;
        }
    }

    return valid_sizes;
}
