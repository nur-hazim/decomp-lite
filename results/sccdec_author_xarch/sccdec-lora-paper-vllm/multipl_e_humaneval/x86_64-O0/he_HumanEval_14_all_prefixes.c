 struct Assistant sub_1159(char *s) {
    size_t len;
    size_t i;
    char *p;
    char **a;
    struct Assistant ret;
    if (s == NULL) {
        ret.a = NULL;
        ret.len = 0;
        return ret;
    }
    len = strlen(s);
    if (len == 0) {
        ret.a = NULL;
        ret.len = 0;
        return ret;
    }
    a = malloc(len * sizeof(char *));
    if (a == NULL) {
        ret.a = NULL;
        ret.len = 0;
        return ret;
    }
    for (i = 1; i <= len; i++) {
        p = malloc(i + 1);
        if (p == NULL) {
            ret.a = NULL;
            ret.len = 0;
            return ret;
        }
        memcpy(p, s, i);
        p[i] = '\0';
        a[i - 1] = p;
    }
    ret.a = a;
    ret.len = len;
    return ret;
}
