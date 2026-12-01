 char *sub_1160(char *dst, char *src, int len) {
    char *d = dst;
    char *s = src;
    while (len > 0 && *s != '\0') {
        *d++ = *s++;
        len--;
    }
    *d = '\0';
    return dst;
}
