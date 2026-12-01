struct sub_124d_t sub_124d(struct sub_124d_t arg1) {
    struct sub_124d_t result;
    if (arg1.count == 0 || arg1.data == NULL) {
        result.data = NULL;
        result.count = 0;
        return result;
    }
    struct sub_124d_t* data = malloc(arg1.count * sizeof(struct sub_124d_t));
    if (data == NULL) {
        result.data = NULL;
        result.count = 0;
        return result;
    }
    memcpy(data, arg1.data, arg1.count * sizeof(struct sub_124d_t));
    qsort(data, arg1.count, sizeof(struct sub_124d_t), &sub_124d_cmp);
    result.data = data;
    result.count = arg1.count;
    return result;
}
