struct sub_1119_t sub_1119(size_t x) {
    struct sub_1119_t result;
    result.len = x;
    result.data = malloc(result.len * sizeof(size_t));
    if (result.data == NULL) {
        result.len = 0;
        return result;
    }
    for (size_t i = 0; i < result.len; i++) {
        result.data[i] = x + i * 2;
    }
    return result;
}
