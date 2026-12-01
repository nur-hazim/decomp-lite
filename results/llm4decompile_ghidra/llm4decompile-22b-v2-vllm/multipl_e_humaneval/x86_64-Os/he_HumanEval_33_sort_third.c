struct Array
sort_array(struct Array array)
{
    size_t i, j, k, n, p;
    struct Array result = { .data = NULL, .size = 0 };
    if (array.size == 0)
        return result;
    result.data = malloc(array.size * sizeof(long));
    if (result.data == NULL)
        return result;
    n = (array.size + 2) / 3;
    p = 0;
    long *tmp = malloc(n * sizeof(long));
    if (tmp == NULL) {
        free(result.data);
        return result;
    }
    for (i = 0; i < array.size; i++) {
        if (i % 3 == 0)
            tmp[p++] = array.data[i];
        else
            result.data[result.size++] = array.data[i];
    }
    for (i = 1; i < n; i++) {
        long x = tmp[i];
        for (j = i - 1; j >= 0 && tmp[j] > x; j--)
            tmp[j + 1] = tmp[j];
        tmp[j + 1] = x;
    }
    p = 0;
    for (i = 0; i < array.size; i++) {
        if (i % 3 == 0)
            result.data[result.size++] = tmp[p++];
    }
    free(tmp);
    return result;
}
