struct sub_1119_t sub_1119(size_t n, struct sub_1119_t *a) {
    struct sub_1119_t result;
    result.n = n;
    result.a = malloc(n * sizeof(size_t));
    if (result.a == NULL) {
        result.n = 0;
        return result;
    }
    for (size_t i = 0; i < n; i++) {
        result.a[i] = a[i].a[0] + 1;
    }
    return result;
}
