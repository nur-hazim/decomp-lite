
struct Assistant sub_1210(struct Assistant* a, size_t n) {
    struct Assistant ret;
    ret.n = 0;
    ret.as = 0;
    if (a == 0) {
        return ret;
    }
    if (n == 0) {
        return ret;
    }
    ret.as = malloc(n * sizeof(struct Assistant));
    if (ret.as == 0) {
        return ret;
    }
    __memcpy_chk(ret.as, a, n * sizeof(struct Assistant), n * sizeof(struct Assistant));
    qsort(ret.as, n, sizeof(struct Assistant), &sub_1190);
    ret.n = n;
    return ret;
}
