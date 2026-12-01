
struct Assistant sub_12be(struct Assistant x) {
    struct Assistant r;
    if (x.count == 0) {
        r.data = 0;
        r.count = 0;
        return r;
    }
    struct Assistant_st *tmp = malloc(x.count * sizeof(struct Assistant_st));
    if (tmp == 0) {
        r.data = 0;
        r.count = 0;
        return r;
    }
    for (size_t i = 0; i < x.count; i++) {
        int64_t v = x.data[i];
        tmp[i].value = v;
        tmp[i].index = i;
        if (v >= 0) {
            tmp[i].abs_value = abs(v);
            tmp[i].sign = 1;
        } else {
            tmp[i].abs_value = abs(v);
            tmp[i].sign = -1;
        }
    }
    qsort(tmp, x.count, sizeof(struct Assistant_st), &cmp_Assistant_st);
    int64_t *data = malloc(x.count * sizeof(int64_t));
    if (data == 0) {
        free(tmp);
        r.data = 0;
        r.count = 0;
        return r;
    }
    for (size_t i = 0; i < x.count; i++) {
        data[i] = tmp[i].value;
    }
    free(tmp);
    r.data = data;
    r.count = x.count;
    return r;
}
