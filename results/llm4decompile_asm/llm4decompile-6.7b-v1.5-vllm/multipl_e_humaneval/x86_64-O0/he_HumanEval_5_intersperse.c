struct pair_1115 sub_1119(struct pair_1115 p) {
    if (p.b == 0) {
        struct pair_1115 ret;
        ret.a = 0;
        ret.b = 0;
        return ret;
    }
    size_t size = (p.b * 2) - 1;
    struct pair_1115* arr = malloc(size * sizeof(struct pair_1115));
    if (arr == NULL) {
        struct pair_1115 ret;
        ret.a = 0;
        ret.b = 0;
        return ret;
    }
    for (size_t i = 0; i < p.b; i++) {
        arr[i].a = p.a[i];
        if (i < p.b - 1) {
            arr[i].b = p.b;
        }
    }
    struct pair_1115 ret;
    ret.a = arr;
    ret.b = size;
    return ret;
}
