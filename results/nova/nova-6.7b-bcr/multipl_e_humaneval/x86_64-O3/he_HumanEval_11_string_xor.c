char *func0(const char *s1, const char *s2) {
    size_t len1, len2, len;
    char *s;

    if (s1 == NULL || s2 == NULL)
        return NULL;

    len1 = strlen(s1);
    len2 = strlen(s2);

    if (len1 < len2)
        len = len2;
    else
        len = len1;

    s = (char *)malloc(len + 1);
    if (s == NULL)
        return NULL;

    for (size_t i = 0; i < len; i++) {
        if (s1[i] == s2[i])
            s[i] = '0';
        else
            s[i] = '1';
    }

    s[len] = '\0';

    return s;
}
