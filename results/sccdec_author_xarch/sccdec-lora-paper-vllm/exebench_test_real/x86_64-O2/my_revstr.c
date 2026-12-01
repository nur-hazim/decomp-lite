 char *sub_1120(char *s) {
    char *p;
    char *q;
    char c;
    int len;
    if (*s == '\0')
        return s;
    len = strlen(s) + 1;
    p = s;
    q = s + len - 1;
    for (len >>= 1; len; len--) {
        c = *p;
        *p++ = *q;
        *q-- = c;
    }
    return s;
}
