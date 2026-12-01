char *func0(char *s, size_t len, const char *fmt, va_list args)
{
    char *p;
    size_t i, l;

    if (s == NULL)
        return NULL;
    l = len;
    len = vsnprintf(s, l, fmt, args);
    if (len >= l)
        return NULL;
    p = s;
    for (i = 0; i < l; i++) {
        if (p[i] >= 'a' && p[i] <= 'z')
            p[i] -= 'a' - 'A';
        else if (p[i] >= 'A' && p[i] <= 'Z')
            p[i] += 'a' - 'A';
    }
    p[i] = '\0';
    return p;
}
