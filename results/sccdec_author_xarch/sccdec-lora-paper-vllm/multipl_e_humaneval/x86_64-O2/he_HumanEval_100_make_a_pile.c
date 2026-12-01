
struct Assistant sub_1120(size_t n) {
    size_t i;
    struct Assistant result;
    result.storage = malloc(n * sizeof(int));
    if (result.storage == NULL) {
        result.size = 0;
        return result;
    }
    result.size = n;
    for (i = 0; i < n; i++) {
        result.storage[i] = i + 1;
    }
    return result;
}
