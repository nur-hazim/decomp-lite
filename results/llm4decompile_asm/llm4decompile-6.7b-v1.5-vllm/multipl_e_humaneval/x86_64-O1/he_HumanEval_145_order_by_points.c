struct sub_1224_t sub_1224(size_t *arg0) {
    struct sub_1224_t res;
    res.field0 = 0;
    res.field1 = 0;
    size_t i;
    for (i = 0; i < arg0[0]; i++) {
        if (arg0[i] < 0) {
            res.field0 = arg0[i];
            res.field1 = i;
            return res;
        }
    }
    size_t *tmp0;
    tmp0 = malloc(arg0[0] * sizeof(size_t));
    if (tmp0 == NULL) {
        res.field0 = 0;
        res.field1 = 0;
        return res;
    }
    size_t *tmp1;
    tmp1 = tmp0;
    for (i = 0; i < arg0[0]; i++) {
        *tmp1 = arg0[i];
        tmp1++;
    }
    qsort(tmp0, arg0[0], sizeof(size_t), &sub_1224_cmp);
    size_t *tmp2;
    tmp2 = malloc(arg0[0] * sizeof(size_t));
    if (tmp2 == NULL) {
        free(tmp0);
        res.field0 = 0;
        res.field1 = 0;
        return res;
    }
    size_t *tmp3;
    tmp3 = tmp2;
    for (i = 0; i < arg0[0]; i++) {
        *tmp3 = tmp0[i];
        tmp3++;
    }
    free(tmp0);
    res.field0 = tmp2[0];
    res.field1 = 0;
    return res;
}
