struct Array
sort_array(struct Array array)
{
    size_t i, j, k, n;
    struct Array result = {0, NULL};
    if (array.length == 0) return result;

    result.values = malloc(array.length * sizeof(long));
    if (result.values == NULL) return result;

    n = (array.length + 2) / 3;
    long * buckets = malloc(n * sizeof(long));
    if (buckets == NULL) {
        free(result.values);
        return result;
    }

    for (i = 0, j = 0; i < array.length; i++) {
        if (i % 3 == 0) {
            buckets[j++] = array.values[i];
        } else {
            result.values[result.length++] = array.values[i];
        }
    }

    for (i = 1; i < n; i++) {
        long value = buckets[i];
        j = i - 1;
        while (j >= 0 && buckets[j] > value) {
            buckets[j + 1] = buckets[j];
            j--;
        }
        buckets[j + 1] = value;
    }

    for (i = 0, j = 0; i < array.length; i++) {
        if (i % 3 == 0) {
            result.values[result.length++] = buckets[j++];
        }
    }

    free(buckets);
    return result;
}
