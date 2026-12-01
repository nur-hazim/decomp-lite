struct sub_1119_t sub_1119(struct sub_1119_t arg1) {
    struct sub_1119_t ret = {0};
    if (arg1.count == 0) {
        return ret;
    }
    ret.data = malloc(arg1.count * sizeof(int32_t));
    if (ret.data == NULL) {
        return ret;
    }
    int32_t min = arg1.data[0];
    for (size_t i = 0; i < arg1.count; i++) {
        if (arg1.data[i] < min) {
            min = arg1.data[i];
        }
        ret.data[i] = min;
    }
    ret.count = arg1.count;
    return ret;
}
