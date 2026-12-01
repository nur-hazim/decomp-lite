char **func0(char *str, char *(*f)(char *, size_t)) {
    char **ret;
    size_t i, j, k, len;

    if (!str)
        return NULL;

    len = strlen(str);
    if (!len)
        return NULL;

    ret = (char **)malloc(sizeof(char *) * len);
    if (!ret)
        return NULL;

    for (i = 0, j = 0; i < len; i++) {
        char *s = f(str + i, j);
        if (!s)
            break;

        ret[i] = (char *)malloc(sizeof(char) * (j + 1));
        if (!ret[i])
            break;

        for (k = 0; k < j; k++)
            ret[i][k] = s[k];
        ret[i][k] = '\0';
    }

    return ret;
}
