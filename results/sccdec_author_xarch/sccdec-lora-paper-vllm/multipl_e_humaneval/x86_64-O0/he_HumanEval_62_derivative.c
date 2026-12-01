 struct Vector sub_1119(struct Vector a, struct Vector b) {
    size_t size = b.size;
    if (size < 2) {
        struct Vector result = {0};
        return result;
    }
    size_t i;
    struct Vector result;
    result.data = malloc((size - 1) * sizeof(double));
    if (result.data == NULL) {
        struct Vector result = {0};
        return result;
    }
    for (i = 1; i < size; i++) {
        result.data[i - 1] = a.data[i] * i;
    }
    result.size = size - 1;
    return result;
}
