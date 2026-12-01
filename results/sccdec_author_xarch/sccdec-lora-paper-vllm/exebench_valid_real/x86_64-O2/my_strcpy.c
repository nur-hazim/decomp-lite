 char *sub_1160(char *dst, char *src) {
    char *d = dst;
    char *s = src;
    while (*s) {
        *d = *s;
        d++;
        s++;
    }
    *d = '\0';
    return dst;
}
