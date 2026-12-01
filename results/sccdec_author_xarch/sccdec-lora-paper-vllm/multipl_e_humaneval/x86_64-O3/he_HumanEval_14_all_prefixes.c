 struct Assistant sub_1160(char *s) {
    size_t len;
    size_t i;
    char **result;
    struct Assistant ass;
    if (s == NULL) {
        ass.size = 0;
        ass.data = NULL;
        return ass;
    }
    len = strlen(s);
    if (len == 0) {
        ass.size = 0;
        ass.data = NULL;
        return ass;
    }
    result = malloc(len * sizeof(char *));
    if (result == NULL) {
        ass.size = 0;
        ass.data = NULL;
        return ass;
    }
    for (i = 0; i < len; i++) {
        result[i] = malloc((i + 1) * sizeof(char));
        if (result[i] == NULL) {
            ass.size = 0;
            ass.data = NULL;
            return ass;
        }
        result[i] = __memcpy_chk(result[i], s, i + 1, __builtin_object_size(result[i], true));
        result[i][i] = '\0';
    }
    ass.size = len;
    ass.data = result;
    return ass;
}
