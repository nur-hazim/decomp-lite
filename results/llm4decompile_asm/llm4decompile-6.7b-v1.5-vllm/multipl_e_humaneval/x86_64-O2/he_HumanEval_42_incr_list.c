struct array_t sub_1120(struct array_t a, struct array_t b) {
    struct array_t result;
    result.size = 0;
    result.data = malloc(b.size * sizeof(size_t));
    if (result.data == NULL) {
        return result;
    }
    for (size_t i = 0; i < b.size; i++) {
        result.data[i] = a.data[i] + 1;
    }
    result.size = b.size;
    return result;
}
