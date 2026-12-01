size_t sub_118f(size_t *arg0, size_t arg1) {
    size_t *argp;
    size_t result;
    size_t i;
    size_t j;

    if (arg0 == NULL) {
        result = -1;
    } else {
        if (arg1 == 0) {
            result = -1;
        } else {
            argp = malloc(arg1 * sizeof(size_t));
            if (argp == NULL) {
                result = -1;
            } else {
                __memcpy_chk(argp, arg0, arg1 * sizeof(size_t), arg1 * sizeof(size_t));
                qsort(argp, arg1, sizeof(size_t), &sub_118f_cmp);
                result = -1;
                i = 0;
                while (i < arg1) {
                    j = i;
                    while (j < arg1 && argp[j] == argp[i]) {
                        j++;
                    }
                    if (j - i >= argp[i] && argp[i] > 0) {
                        result = argp[i];
                    }
                    i = j;
                }
                free(argp);
            }
        }
    }
    return result;
}
