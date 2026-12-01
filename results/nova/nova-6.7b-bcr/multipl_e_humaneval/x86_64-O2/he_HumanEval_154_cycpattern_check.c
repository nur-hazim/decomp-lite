int func0(void *str, const void *src) {
    size_t len, i, j;
    char *s, *ss, *tmp;

    if (src == NULL || str == NULL)
        return 0;

    len = strlen(src);
    if (len == 0)
        return 0;

    s = (char *)str;
    if (strlen(s) < len)
        return 0;

    ss = (char *)src;
    tmp = (char *)malloc(len + 1);
    if (tmp == NULL)
        return 0;

    for (i = len; i > 0; i--) {
        for (j = i; j < len; j++)
            tmp[j - i] = ss[j % len];
        tmp[j - i] = '\0';
        if (strcmp(s, tmp) == 0) {
            free(tmp);
            return 1;
        }
    }

    free(tmp);
    return 0;
}
