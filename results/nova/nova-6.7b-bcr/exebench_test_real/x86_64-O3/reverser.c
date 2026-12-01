char *func0(char *s) {
    unsigned int n = strlen(s);
    if (n <= 1)
        return s;
    char tmp, *p = s;
    while (*p) {
        tmp = *p;
        *p++ = *s;
        *s = tmp;
        s++;
    }
    return func0(++s);
}
