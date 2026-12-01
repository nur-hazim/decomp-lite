struct sub_1210_t sub_1210(struct sub_1210_t arg1) {
    struct sub_1210_t result;

    result.count = 0;
    result.elements = NULL;
    if (arg1.count == 0) {
        return result;
    }
    if (arg1.elements == NULL) {
        return result;
    }
    result.count = arg1.count;
    result.elements = malloc(arg1.count * sizeof(struct sub_1210_t));
    if (result.elements == NULL) {
        return result;
    }
    __memcpy_chk(result.elements, arg1.elements, arg1.count * sizeof(struct sub_1210_t), arg1.count * sizeof(struct sub_1210_t));
    qsort(result.elements, arg1.count, sizeof(struct sub_1210_t), &sub_1210_cmp);
    return result;
}
