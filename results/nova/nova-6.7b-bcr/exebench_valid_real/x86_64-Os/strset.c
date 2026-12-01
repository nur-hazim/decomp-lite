char *func0(char *s, int c) {
    char *t = s;
    while (*t) {
        *t++ = c;
    }
    return s;
}
