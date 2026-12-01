char *func0(const char *str) {
    size_t len;
    char *ret;

    if (!str)
        return NULL;

    len = strlen(str);
    if (len == 0)
        return EMPTY_STRING;

    for (size_t i = 0; i < len; i++) {
        if (!((str[i] >= 'a' && str[i] <= 'z') ||
              (str[i] >= 'A' && str[i] <= 'Z'))) {
            return NULL;
        }
    }

    ret = (char *)malloc(sizeof(char) * (len + 1));
    if (!ret)
        return NULL;

    for (size_t i = 0; i < len; i++) {
        if (str[i] >= 'a' && str[i] <= 'z') {
            ret[i] = str[i] - 32;
        } else if (str[i] >= 'A' && str[i] <= 'Z') {
            ret[i] = str[i] + 32;
        } else {
            ret[i] = str[i];
        }
    }

    ret[len] = '\0';

    return ret;
}
