struct sub_1119_t sub_1119(struct sub_1119_t arg1) {
    size_t i;
    size_t count = 0;
    for (i = 0; i < arg1.count; i++) {
        if (arg1.ptr[i] > 0) {
            count++;
        }
    }
    struct sub_1119_t ret = {0};
    if (count > 0) {
        ret.ptr = malloc(count * sizeof(int));
        if (ret.ptr == NULL) {
            return ret;
        }
    }
    size_t j = 0;
    for (i = 0; i < arg1.count; i++) {
        if (arg1.ptr[i] > 0) {
            ret.ptr[j++] = arg1.ptr[i];
        }
    }
    ret.count = count;
    return ret;
}
