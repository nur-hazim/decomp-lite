1120 "main.c"
struct Assistant sub_1120(size_t n) {
    size_t i;
    struct Assistant ret;
    ret.data = malloc(n * sizeof(int));
    if (ret.data == NULL) {
        return ret;
    }
    for (i = 0; i < n; i++) {
        ret.data[i] = i;
    }
    ret.len = n;
    return ret;
}
