 char *sub_112c(char *s, char c) {
    char *p = s;
    while (*p) {
        *s = *p;
        if (*p++ != c)
            s++;
    }
    *s = '\0';
    return s;
}
