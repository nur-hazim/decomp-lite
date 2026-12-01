struct sub_1159_t sub_1159(struct sub_1159_t arg1) {
    size_t i;
    size_t count = 0;
    size_t len;
    struct sub_1159_t ret;
    if (arg1.s2 == NULL) {
        ret.s1 = NULL;
        ret.len = 0;
        return ret;
    }
    len = strlen(arg1.s2);
    for (i = 0; i < arg1.len; i++) {
        if (arg1.s1[i] != NULL && strncmp(arg1.s1[i], arg1.s2, len) == 0) {
            count++;
        }
    }
    if (count == 0) {
        ret.s1 = NULL;
        ret.len = 0;
        return ret;
    }
    ret.s1 = malloc(count * sizeof(char *));
    if (ret.s1 == NULL) {
        ret.s1 = NULL;
        ret.len = 0;
        return ret;
    }
    ret.len = 0;
    for (i = 0; i < arg1.len; i++) {
        if (arg1.s1[i] != NULL && strncmp(arg1.s1[i], arg1.s2, len) == 0) {
            ret.s1[ret.len] = arg1.s1[i];
            ret.len++;
        }
    }
    return ret;
}
