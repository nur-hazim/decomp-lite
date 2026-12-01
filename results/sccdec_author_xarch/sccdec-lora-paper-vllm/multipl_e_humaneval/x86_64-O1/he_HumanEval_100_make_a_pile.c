 size_t sub_1119(size_t n) {
    size_t* x = malloc(n * sizeof(size_t));
    if (x == NULL) {
        return 0;
    }
    for (size_t i = 0; i < n; i++) {
        x[i] = n;
    }
    return n;
}
