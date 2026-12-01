char *func0(const char *str) {
    if (str == NULL)
        return NULL;

    size_t len = strlen(str);
    char *ret = (char *)malloc(len + 1);
    if (ret == NULL)
        return NULL;

    for (size_t i = 0; i < len; i++) {
        char c = str[i];
        if (c >= 'a' && c <= 'z')
            ret[i] = c - 'a' + 'A';
        else if (c >= 'A' && c <= 'Z')
            ret[i] = c - 'A' + 'a';
        else
            ret[i] = c;
    }
    ret[len] = '\0';

    return ret;
}
