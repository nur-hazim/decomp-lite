struct pair_t sub_1119(struct pair_t p) {
    if (p.b == 0) {
        struct pair_t ret = {0, 0};
        return ret;
    }
    bool found = false;
    uint32 min = 0;
    uint32 min_idx = 0;
    for (uint32 i = 0; i < p.b; i++) {
        uint32 v = p.a[i];
        if (v % 2 == 0) {
            if (!found || v < min) {
                min = v;
                min_idx = i;
                found = true;
            }
        }
    }
    if (!found) {
        struct pair_t ret = {0, 0};
        return ret;
    }
    uint32 *ret = malloc(2 * sizeof(uint32));
    if (ret == NULL) {
        struct pair_t ret = {0, 0};
        return ret;
    }
    ret[0] = min;
    ret[1] = min_idx;
    struct pair_t ret2 = {ret, 2};
    return ret2;
}
