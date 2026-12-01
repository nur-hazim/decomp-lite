char *func0(const char *str) {
    if (str == NULL)
        return NULL;

    size_t len = strlen(str);
    char *ret = (char *)malloc(len + 1);
    if (ret == NULL)
        return NULL;

    for (size_t i = 0; i < len; i++) {
        if (str[i] >= 'a' && str[i] <= 'z') {
            ret[i] = str[i] - 'a' + 'A';
        } else if (str[i] >= 'A' && str[i] <= 'Z') {
            ret[i] = str[i] - 'A' + 'a';
        } else {
            ret[i] = str[i];
        }
    }
    ret[len] = '\0';

    return ret;
}
