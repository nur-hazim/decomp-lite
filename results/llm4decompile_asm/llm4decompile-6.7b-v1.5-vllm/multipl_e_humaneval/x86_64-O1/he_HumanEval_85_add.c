size_t sub_10f9(size_t *arg0, size_t arg1) {
    size_t result;
    size_t i;

    result = 0;
    for (i = 1; i < arg1; i += 2) {
        if (arg0[i] % 2 == 0) {
            result += arg0[i];
        }
    }
    return result;
}
