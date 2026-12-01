struct sub_1139_t sub_1139(size_t a0, size_t a1) {
    struct sub_1139_t ret = {0};
    if (a1 == 0) {
        return ret;
    }
    ret.a0 = malloc(a1 * 8);
    ret.a1 = a1;
    if (ret.a0 == NULL) {
        return ret;
    }
    size_t *a2 = malloc((a1 + 1) / 2 * 8);
    if (a2 == NULL) {
        free(ret.a0);
        return ret;
    }
    size_t a3 = 0;
    for (size_t a4 = 0; a4 < a1; a4++) {
        if (a4 % 2 == 0) {
            a2[a3] = a0[a4];
            a3++;
        }
    }
    for (size_t a4 = 0; a4 < (a1 + 1) / 2; a4++) {
        for (size_t a5 = a4; a5 > 0; a5--) {
            if (a2[a5] < a2[a5 - 1]) {
                size_t a6 = a2[a5];
                a2[a5] = a2[a5 - 1];
                a2[a5 - 1] = a6;
            } else {
                break;
            }
        }
    }
    a3 = 0;
    for (size_t a4 = 0; a4 < a1; a4++) {
        if (a4 % 2 == 0) {
            ret.a0[a4] = a2[a3];
            a3++;
        } else {
            ret.a0[a4] = a0[a4];
        }
    }
    free(a2);
    return ret;
}
