size_t sub_10f9(size_t *arg0, size_t arg1, size_t arg2) {
    size_t i;
    size_t result;

    result = 0;
    for (i = 0; i < arg2; i++) {
        if (i == arg1) {
            continue;
        }
        if (arg0[i] + result < result) {
            result = arg0[i] + result;
        } else {
            result += arg0[i];
        }
    }
    return result;
}
