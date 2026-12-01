long func0(long *list, long len) {
    long i, j, k, max = -1;
    long *dup;

    if (list == NULL || len == 0)
        return max;

    dup = (long *)malloc(sizeof(long) * len);
    if (dup == NULL)
        return max;

    sort(dup, list, len);
    qsort(dup, len, sizeof(long), cmp);

    for (i = 0, j = 0; i < len; i++) {
        if (i < len - 1 && dup[i] == dup[i + 1]) {
            j++;
        } else {
            if (j > 0 && j >= dup[i]) {
                if (j > max)
                    max = j;
            }
            j = 0;
        }
    }

    if (dup[i - 1] > 0 && dup[i - 1] > max)
        max = dup[i - 1];

    free(dup);
    return max;
}
