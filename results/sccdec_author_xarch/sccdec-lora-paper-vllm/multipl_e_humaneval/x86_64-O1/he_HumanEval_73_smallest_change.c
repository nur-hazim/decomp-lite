 size_t sub_10f9(size_t *arg0, size_t arg1) {
    size_t result;
    size_t i;
    result = 0;
    for (i = 0; i < (arg1 / 2); i++) {
        if (arg0[i] != arg0[arg1 - i - 1]) {
            result++;
        }
    }
    return result;
}
