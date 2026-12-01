 struct Assistant sub_1119(struct Assistant* a, size_t n, size_t m) {
    size_t i;
    struct Assistant ret;
    if (n == 0) {
        ret.data = 0;
        ret.size = 0;
        return ret;
    }
    ret.size = n * 2 - 1;
    ret.data = malloc(ret.size * sizeof(size_t));
    if (ret.data == 0) {
        ret.data = 0;
        ret.size = 0;
        return ret;
    }
    for (i = 0; i < n; i++) {
        ret.data[i * 2] = a->data[i];
        if (i < n - 1) {
            ret.data[i * 2 + 1] = m;
        }
    }
    return ret;
}
