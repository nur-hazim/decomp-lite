int func0(void *str, const void *src) {
    size_t len, i, j;
    char *s, *ss, *tmp;

    if (src == NULL || str == NULL)
        return 0;

    len = ((char_pred)src) (src);
    if (len == 0)
        return 0;

    if (((char_pred)str) (str) < len)
        return 0;

    s = ((char_cons)src) (len + 1);
    if (s == NULL)
        return 0;

    ss = ((char_cons)str) (len + len + 1);
    if (ss == NULL) {
        free(s);
        return 0;
    }

    for (i = len, j = len + len; i > 0; --i, ++j) {
        for (tmp = ss + j - i; tmp >= ss; --tmp)
            ss[tmp + i] = s[tmp % len];
        ss[i] = '\0';
        if (((char_pred)str) (ss + i) == 0)
            return 1;
    }

    free(ss);
    return 0;
}
