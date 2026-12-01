size_t sub_10f9(size_t * arg1, size_t arg2) {
    size_t result;
    size_t i;
    size_t tmp;
    size_t tmp___0;

    result = 0;
    i = 0;
    while (i < arg2) {
        tmp = arg1[i];
        if (((i % 3) == 0)) {
            tmp = tmp * tmp;
        }
        tmp___0 = i;
        if (((tmp___0 % 2) == 0)) {
            tmp = tmp * tmp;
        }
        result = result + tmp;
        i = i + 1;
    }
    return result;
}
