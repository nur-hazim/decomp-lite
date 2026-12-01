 char *sub_1139(char *s) {
    size_t i, len;
    char *p;
    char c;
    if (s == NULL)
        return NULL;
    len = strlen(s);
    p = malloc(len + 1);
    if (p == NULL)
        return NULL;
    for (i = 0; i < len; i++) {
        c = s[i];
        if (c >= 'a' && c <= 'z')
            p[i] = c - 32;
        else if (c >= 'A' && c <= 'Z')
            p[i] = c + 32;
        else
            p[i] = c;
    }
    p[len] = '\0';
    return p;
}
