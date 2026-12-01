char *func0(char *s) {
    size_t len;
    char *p;

    if (s == NULL)
        return NULL;

    len = strlen(s);
    p = (char *)malloc(sizeof(char) * (len + 1));
    if (p == NULL)
        return NULL;

    for (size_t i = 0; i < len; i++) {
        if (s[i] >= 'A' && s[i] <= 'Z') {
            p[i] = s[i] + 32;
        } else if (s[i] >= 'a' && s[i] <= 'z') {
            p[i] = s[i] - 32;
        } else {
            p[i] = s[i];
        }
    }
    p[len] = '\0';

    return p;
}
