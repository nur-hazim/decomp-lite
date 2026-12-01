char *func0(const char *str) {
    if (str == NULL)
        return NULL;

    size_t len = strlen(str);
    char *ret = (char *)malloc(len + 1);
    if (ret == NULL)
        return NULL;

    size_t i, j;
    for (i = 0, j = 0; i < len; i++) {
        if (str[i] == 'A' || str[i] == 'a' || str[i] == 'E' || str[i] == 'e' ||
            str[i] == 'I' || str[i] == 'i' || str[i] == 'O' || str[i] == 'o' ||
            str[i] == 'U' || str[i] == 'u')
            continue;
        ret[j++] = str[i];
    }
    ret[j] = '\0';

    return ret;
}
