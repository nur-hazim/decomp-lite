 void sub_112c(char *dst, char *src, int len) {
    char *d = dst;
    char *s = src;
    int l = len;
    while (l-- && s && *s && *s != '*' && *s != '+')
        *d++ = *s++;
    *d = 0;
}
