 struct Assistant sub_1159(char *s) {
    size_t len;
    size_t i;
    char **result;
    char *tmp;
    struct Assistant ass;
    ass.ptr = NULL;
    ass.len = 0;
    if (s == NULL) {
        return ass;
    }
    len = strlen(s);
    if (len == 0) {
        return ass;
    }
    result = malloc(len * sizeof(char *));
    if (result == NULL) {
        return ass;
    }
    for (i = 0; i < len; i++) {
        tmp = malloc(i + 1);
        if (tmp == NULL) {
            return ass;
        }
        __memcpy_chk(tmp, s, i, i + 1);
        tmp[i] = '\0';
        result[i] = tmp;
    }
    ass.ptr = result;
    ass.len = len;
    return ass;
}
