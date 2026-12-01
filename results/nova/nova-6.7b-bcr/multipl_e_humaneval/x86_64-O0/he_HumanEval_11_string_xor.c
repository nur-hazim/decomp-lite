char *func0(const char *s1, const char *s2) {
    if (s1 == NULL || s2 == NULL)
        return NULL;

    size_t len1 = strlen(s1);
    size_t len2 = strlen(s2);
    size_t len = (len1 < len2)? len1 : len2;

    char *s = (char *)malloc(len + 1);
    if (s == NULL)
        return NULL;

    for (size_t i = 0; i < len; i++)
        s[i] = (s1[i] == s2[i])? '0' : '1';
    s[len] = '\0';

    return s;
}
