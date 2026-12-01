long func0(long *list, long length) {
    long i, j, k, max = -1;
    long *sorted;

    if (list == NULL || length == 0)
        return max;

    sorted = (long *)malloc(length * sizeof(long));
    if (sorted == NULL)
        return max;

    memcpy(sorted, list, length * sizeof(long));
    qsort(sorted, length, sizeof(long), cmp);

    for (i = 0; i < length; i++) {
        if (list[i]!= sorted[i]) {
            for (j = i; j < length; j++) {
                if (list[j] == sorted[i]) {
                    for (k = j; k > i; k--)
                        list[k] = list[k - 1];
                    list[i] = sorted[i];
                    break;
                }
            }
        }
        if (list[i] > max)
            max = list[i];
    }

    free(sorted);
    return max;
}
