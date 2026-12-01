 char *sub_112c(char *s, char c) {
    char *p = s;
    while (*p && *p != c)
        p++;
    if (*p)
        *p++ = 0;
    return p;
}
