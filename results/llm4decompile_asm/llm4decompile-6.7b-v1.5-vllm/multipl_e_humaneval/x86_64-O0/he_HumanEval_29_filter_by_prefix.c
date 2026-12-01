struct sub_1159_t sub_1159(struct sub_1159_t arg1) {
    size_t i;
    size_t j;
    size_t k;
    size_t len;
    struct sub_1159_t ret;

    if (arg1.s == NULL) {
        ret.n = 0;
        ret.s = NULL;
        return ret;
    }

    len = strlen(arg1.s);
    ret.n = 0;
    for (i = 0; i < arg1.n; i++) {
        if (arg1.s[i] != 0 && !strncmp(arg1.s[i], arg1.s, len)) {
            ret.n++;
        }
    }

    ret.s = NULL;
    if (ret.n != 0) {
        ret.s = malloc(ret.n * sizeof(char *));
        if (ret.s == NULL) {
            ret.n = 0;
            return ret;
        }
    }

    k = 0;
    for (j = 0; j < arg1.n; j++) {
        if (arg1.s[j] != 0 && !strncmp(arg1.s[j], arg1.s, len)) {
            ret.s[k++] = arg1.s[j];
        }
    }

    return ret;
}
