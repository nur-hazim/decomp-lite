char *func0(const char *s1, const char *s2) {
    if (s1 == NULL || s2 == NULL)
        return NULL;

    size_t len1 = strlen(s1);
    size_t len2 = strlen(s2);
    size_t i;
    char *s;

    if (len1 < len2)
        len1 = len2;

    for (i = 0; i < len1; i++) {
        s = (char *)malloc(sizeof(char) * (i + 1));
        if (s == NULL)
            return NULL;

        if (i == len2) {
            s[i] = '\0';
            return s;
        }

        s[i] = s1[i] == s2[i]? s1[i] : '0' + (s1[i]!= s2[i]);
    }

    return NULL;
}
