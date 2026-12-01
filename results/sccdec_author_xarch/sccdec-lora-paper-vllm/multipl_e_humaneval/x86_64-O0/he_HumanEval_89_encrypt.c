 char *sub_1139(char *s) {
    size_t len;
    char *p;
    char c;
    int i;
    if (s == NULL)
        return NULL;
    len = strlen(s);
    p = malloc(len + 1);
    if (p == NULL)
        return NULL;
    i = 4;
    for (size_t j = 0; j < len; j++) {
        c = s[j];
        if (c >= 'a' && c <= 'z')
            p[j] = (c - 'a' + i) % 26 + 'a';
        else if (c >= 'A' && c <= 'Z')
            p[j] = (c - 'A' + i) % 26 + 'A';
        else
            p[j] = c;
    }
    p[len] = '\0';
    return p;
}
