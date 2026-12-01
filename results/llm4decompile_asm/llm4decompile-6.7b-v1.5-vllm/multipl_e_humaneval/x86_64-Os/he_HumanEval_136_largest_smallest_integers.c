struct _tuple_11 sub_10f9(struct _tuple_11 *r, struct _tuple_11 *a) {
    struct _tuple_11 result;
    result.f0 = 0;
    result.f1 = 0;
    result.f2 = 0;
    result.f3 = 0;
    int i;
    for (i = 0; i < (sizeof(struct _tuple_11) / sizeof(int)); i++) {
        if (a->f[i] < 0) {
            result.f0 ^= 1;
            if (a->f[i] < result.f1) {
                result.f1 = a->f[i];
            }
        } else if (a->f[i] > 0) {
            result.f3 ^= 1;
            if (a->f[i] > result.f2) {
                result.f2 = a->f[i];
            }
        }
    }
    result.f0 = result.f0 ? 0 : 2;
    result.f3 = result.f3 ? 0 : 2;
    return result;
}
