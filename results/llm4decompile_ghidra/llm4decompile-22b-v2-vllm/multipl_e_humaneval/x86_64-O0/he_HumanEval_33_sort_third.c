struct Array
sort_array(struct Array array)
{
    if (array.length == 0) {
        return array;
    }

    struct Array result;
    result.data = malloc(array.length * sizeof(long));
    if (result.data == NULL) {
        result.length = 0;
        return result;
    }

    size_t pivot_count = (array.length + 2) / 3;
    long *pivots = malloc(pivot_count * sizeof(long));
    if (pivots == NULL) {
        free(result.data);
        result.length = 0;
        return result;
    }

    size_t pivot_index = 0;
    for (size_t i = 0; i < array.length; i++) {
        if (i % 3 == 0) {
            pivots[pivot_index++] = array.data[i];
        } else {
            result.data[i] = array.data[i];
        }
    }


    for (size_t i = 1; i < pivot_count; i++) {
        long pivot = pivots[i];
        size_t j = i;
        while (j > 0 && pivots[j - 1] > pivot) {
            pivots[j] = pivots[j - 1];
            j--;
        }
        pivots[j] = pivot;
    }


    pivot_index = 0;
    for (size_t i = 0; i < array.length; i++) {
        if (i % 3 == 0) {
            result.data[i] = pivots[pivot_index++];
        }
    }

    result.length = array.length;
    free(pivots);
    return result;
}
