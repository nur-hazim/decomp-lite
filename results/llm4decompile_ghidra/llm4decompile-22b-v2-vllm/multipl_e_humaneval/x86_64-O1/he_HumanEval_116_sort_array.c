struct Array
merge_sort(double *list, size_t size)
{
    if (size == 0 || list == NULL) {
        struct Array a = {NULL, 0};
        return a;
    }

    double *copy = malloc(size * sizeof(double));
    if (copy == NULL) {
        struct Array a = {NULL, 0};
        return a;
    }

    __memcpy_chk(copy, list, size * sizeof(double), size * sizeof(double));

    qsort(copy, size, sizeof(double), __double_cmp);

    struct Array a = {copy, size};
    return a;
}
