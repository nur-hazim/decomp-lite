struct sub_1159_t sub_1159(size_t a0, size_t a1) {
    struct sub_1159_t ret = {0};
    if (a1 == 0) {
        return ret;
    }
    size_t *a2 = malloc(a1 * sizeof(size_t));
    if (a2 == NULL) {
        return ret;
    }
    size_t a3 = 0;
    for (size_t a4 = 0; a4 < a1; a4++) {
        size_t a5 = a0[a4];
        if (a5 == 0) {
            continue;
        }
        if (a5 > 0 && a5 % 2 == 0) {
            a2[a3] = a5;
            a3++;
        }
    }
    for (size_t a6 = 0; a6 < a3 - 1; a6++) {
        for (size_t a7 = a6 + 1; a7 > 0; a7--) {
            if (a2[a7 - 1] > a2[a7]) {
                size_t a8 = a2[a7 - 1];
                a2[a7 - 1] = a2[a7];
                a2[a7] = a8;
            } else {
                break;
            }
        }
    }
    if (a3 == 0) {
        free(a2);
        return ret;
    }
    ret.a0 = malloc(a3 * sizeof(size_t));
    if (ret.a0 == NULL) {
        free(a2);
        return ret;
    }
    __memcpy_chk(ret.a0, a2, a3 * sizeof(size_t), a3 * sizeof(size_t));
    free(a2);
    return ret;
}
