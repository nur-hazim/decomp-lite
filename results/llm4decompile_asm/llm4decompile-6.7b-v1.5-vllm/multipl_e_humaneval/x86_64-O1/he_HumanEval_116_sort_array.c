struct sub_11dd_t sub_11dd(struct sub_11dd_t arg1) {
    struct sub_11dd_t result;

    result.a = NULL;
    result.b = 0;

    if (arg1.b == 0) {
        return result;
    }
    if (arg1.a == NULL) {
        return result;
    }

    result.a = malloc(arg1.b * sizeof(struct sub_11dd_t));
    if (result.a == NULL) {
        return result;
    }

    __memcpy_chk(result.a, arg1.a, arg1.b * sizeof(struct sub_11dd_t), arg1.b * sizeof(struct sub_11dd_t));
    qsort(result.a, arg1.b, sizeof(struct sub_11dd_t), &sub_11dd_cmp);
    result.b = arg1.b;

    return result;
}
