char *func0(char *dest, const char *src) {
    char *d = dest;
    const char *s = src;
    while (*s!= '\0') {
        *d = *s;
        d++;
        s++;
    }
    *d = '\0';
    return d;
}
