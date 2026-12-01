static char *func0(const char *s) {
    if (!s ||!*s)
        return (char *)calloc(1, 1);
    char *r = (char *)malloc(strlen(s) + 1);
    if (!r)
        return NULL;
    strcpy(r, s);
    return r;
}
