
struct Assistant sub_1120(struct Assistant *a, size_t n) {
    struct Assistant result;
    result.data = malloc(n * sizeof(struct Assistant));
    if (result.data == NULL) {
        result.size = 0;
        return result;
    }
    for (size_t i = 0; i < n; i++) {
        result.data[i] = a[i];
        result.data[i].x += 1;
    }
    result.size = n;
    return result;
}
