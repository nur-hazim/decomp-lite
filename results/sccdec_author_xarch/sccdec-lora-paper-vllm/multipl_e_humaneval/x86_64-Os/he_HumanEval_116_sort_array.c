
struct Assistant sub_11af(struct Assistant* a, size_t n) {
    struct Assistant ret;
    ret.n = 0;
    ret.data = 0;
    if (n == 0 || a == 0) {
        return ret;
    }
    ret.n = n;
    ret.data = malloc(n * sizeof(struct Assistant));
    if (ret.data == 0) {
        return ret;
    }
    __memcpy_chk(ret.data, a, n * sizeof(struct Assistant), n * sizeof(struct Assistant));
    qsort(ret.data, n, sizeof(struct Assistant), &sub_119f);
    return ret;
}
