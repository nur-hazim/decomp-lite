size_t sub_10f9(size_t *arg0, size_t arg1) {
    size_t result;
    size_t i;

    result = 0;
    i = 1;
    while (i < arg1) {
        if (arg0[i] % 2 == 0) {
            result += arg0[i];
        }
        i += 2;
    }
    return result;
}
