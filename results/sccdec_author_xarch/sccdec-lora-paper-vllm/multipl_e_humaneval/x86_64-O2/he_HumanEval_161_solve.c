 char *sub_1140(char *s) {
    size_t i, len;
    char *p;
    if (s == NULL)
        return NULL;
    len = strlen(s);
    if (len == 0)
        return NULL;
    for (i = 0; i < len; i++) {
        if ((s[i] >= 'A' && s[i] <= 'Z') || (s[i] >= 'a' && s[i] <= 'z'))
            break;
    }
    if (i == len) {
        p = (char *)malloc(1);
        if (p == NULL)
            return NULL;
        p[0] = '\0';
        return p;
    }
    p = (char *)malloc(len + 1);
    if (p == NULL)
        return NULL;
    for (i = 0; i < len; i++) {
        if (s[i] >= 'a' && s[i] <= 'z')
            p[i] = s[i] - 32;
        else if (s[i] >= 'A' && s[i] <= 'Z')
            p[i] = s[i] + 32;
        else
            p[i] = s[i];
    }
    p[len] = '\0';
    return p;
}
