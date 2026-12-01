
struct Assistant sub_1119(struct Assistant *a, size_t n) {
    struct Assistant result;
    result.data = malloc(n * sizeof(size_t));
    if (result.data == NULL) {
        result.size = 0;
        return result;
    }
    result.size = n;
    for (size_t i = 0; i < n; i++) {
        result.data[i] = a->data[i] + 1;
    }
    return result;
}
