 struct Assistant sub_1159(char *s) {
    size_t len;
    size_t i;
    char **a;
    struct Assistant ret;
    ret.a = NULL;
    ret.len = 0;
    if (s == NULL) {
        return ret;
    }
    len = strlen(s);
    if (len == 0) {
        return ret;
    }
    ret.len = len;
    ret.a = malloc(len * sizeof(char *));
    if (ret.a == NULL) {
        return ret;
    }
    for (i = 0; i < len; i++) {
        a = malloc(i + 1);
        if (a == NULL) {
            return ret;
        }
        a = __memcpy_chk(a, s, i, i + 1);
        a[i] = '\0';
        ret.a[i] = a;
    }
    return ret;
}
