 void sub_1180(char *s) {
    char *p;
    char *q;
    char c;
    int len;
    if (*s == '\0')
        return;
    len = strlen(s + 1) + 1;
    p = s;
    q = s + len - 1;
    while (len >>= 1) {
        c = *p;
        *p++ = *q;
        *q-- = c;
    }
}
