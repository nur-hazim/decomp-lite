 char *sub_10f9(char *s, char c) {
    char *p = s;
    while (*p) {
        *p++ = c;
    }
    return s;
}
