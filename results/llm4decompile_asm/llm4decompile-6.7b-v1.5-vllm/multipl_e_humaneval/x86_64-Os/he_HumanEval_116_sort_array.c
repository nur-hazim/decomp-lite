struct sub_11af_t sub_11af(struct sub_11af_t arg1) {
    struct sub_11af_t result;

    result.count = 0;
    result.elements = NULL;

    if (arg1.count && arg1.elements) {
        result.count = arg1.count;
        result.elements = malloc(arg1.count * sizeof(struct sub_11af_t));
        if (result.elements) {
            __memcpy_chk(result.elements, arg1.elements, arg1.count * sizeof(struct sub_11af_t), arg1.count * sizeof(struct sub_11af_t));
            qsort(result.elements, result.count, sizeof(struct sub_11af_t), &sub_11af_cmp);
        }
    }

    return result;
}
