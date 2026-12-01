struct sub_1159_t sub_1159(char * s) {
    struct sub_1159_t ret;
    ret.len = 0;
    ret.strs = NULL;
    if (s == NULL) {
        return ret;
    }
    size_t len = strlen(s);
    if (len == 0) {
        return ret;
    }
    ret.strs = malloc(len * sizeof(char *));
    if (ret.strs == NULL) {
        return ret;
    }
    size_t i = 0;
    size_t j = 0;
    while (i < len) {
        char * str = malloc(len + 1);
        if (str == NULL) {
            return ret;
        }
        __memcpy_chk(str, s, len + 1, len + 1);
        str[j] = '\0';
        ret.strs[i] = str;
        i++;
        j++;
    }
    ret.len = i;
    return ret;
}
