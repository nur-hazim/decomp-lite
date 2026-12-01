struct sub_1159_t sub_1159(size_t n, char *s) {
    struct sub_1159_t res;
    res.len = 0;
    res.strs = NULL;
    if (n == 0) {
        return res;
    }
    size_t len = strlen(s);
    if (len == 0) {
        return res;
    }
    res.len = len;
    res.strs = malloc(len * sizeof(char *));
    if (res.strs == NULL) {
        return res;
    }
    for (size_t i = 0; i < len; i++) {
        size_t size = i + 1;
        char *str = malloc(size);
        if (str == NULL) {
            return res;
        }
        str = __memcpy_chk(str, s, i + 1, size);
        str[i] = '\0';
        res.strs[i] = str;
    }
    return res;
}
