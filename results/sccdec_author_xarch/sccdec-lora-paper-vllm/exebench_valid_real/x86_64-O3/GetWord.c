 void sub_1160(char *dst, char *src, int len) {
    char *d = dst;
    char *s = src;
    while (*s != '\0' && *s != ' ' && *s != '\t' && *s != '\n' && *s != '\r' && len > 1) {
        *d++ = *s++;
        len--;
    }
    *d = '\0';
}
