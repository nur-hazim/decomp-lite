struct sub_1119_t sub_1119(size_t size, struct sub_1119_t x) {
    struct sub_1119_t result;
    result.size = 0;
    result.data = NULL;
    if (x.size == 0) {
        return result;
    }
    result.size = x.size;
    result.data = malloc(x.size * sizeof(size_t));
    if (result.data == NULL) {
        return result;
    }
    for (size_t i = 0; i < x.size; i++) {
        result.data[i] = x.data[i] > size ? x.data[i] : size;
    }
    return result;
}
