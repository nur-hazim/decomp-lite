struct Result get_k_smallest(long *array, long length, long k)
{
    struct Result result;
    result.array = NULL;
    result.length = 0;

    if (k <= 0) {
        return result;
    }

    long *tmp = malloc(length * sizeof(long));
    if (tmp == NULL) {
        return result;
    }

    memcpy(tmp, array, length * sizeof(long));

    for (long i = 0; i < length - 1; i++) {
        long min_index = i;
        for (long j = i + 1; j < length; j++) {
            if (tmp[j] < tmp[min_index]) {
                min_index = j;
            }
        }

        long t = tmp[min_index];
        tmp[min_index] = tmp[i];
        tmp[i] = t;
    }

    result.array = malloc(k * sizeof(long));
    if (result.array == NULL) {
        free(tmp);
        return result;
    }

    for (long i = 0; i < k; i++) {
        result.array[i] = tmp[length - k + i];
    }

    result.length = k;

    free(tmp);

    return result;
}
