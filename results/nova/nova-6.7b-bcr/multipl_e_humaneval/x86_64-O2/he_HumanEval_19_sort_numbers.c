static char *func0(const char *s) {
    if (!s ||!*s)
        return (char *)malloc(1);
    char *p = (char *)malloc(strlen(s) + 1);
    if (p)
        strcpy(p, s);
    return p;
}
