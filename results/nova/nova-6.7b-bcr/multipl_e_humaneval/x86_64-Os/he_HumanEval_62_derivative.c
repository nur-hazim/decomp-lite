struct Array func0(APINT *a, size_t size) {
    size_t i;
    struct Array result = {.array = NULL};

    if (size < 2)
        return result;

    result.array = (APINT)calloc(size, sizeof(APINT));
    if (result.array == NULL)
        return result;

    for (i = 1; i < size; i++)
        result.array[i] = ap_mul_int(a[i], i);

    result.size = size - 1;
    return result;
}
