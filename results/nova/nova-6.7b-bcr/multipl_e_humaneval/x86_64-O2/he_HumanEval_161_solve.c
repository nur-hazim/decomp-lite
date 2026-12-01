char *func0(const char *str) {
    if (!str)
        return NULL;

    size_t len = strlen(str);
    if (len == 0)
        return (char *)malloc(1);

    char *s = (char *)malloc(len + 1);
    if (!s)
        return NULL;

    char *p = s;
    for (size_t i = 0; i < len; i++) {
        if (str[i] >= 'a' && str[i] <= 'z') {
            *p++ = str[i] - 32;
        } else {
            *p++ = (str[i] >= 'A' && str[i] <= 'Z')? str[i] + 32 : str[i];
        }
    }
    *p = '\0';

    char *r = (char *)malloc(len + 1);
    if (!r)
        return NULL;

    char *q = r;
    while (p!= s) {
        *q++ = *--p;
    }
    *q = '\0';

    return r;
}
