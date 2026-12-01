static const char *func0(char *buf, const char *s, int n)
{
    const char *p = s;
    int i;
    for (i = 0; i < n-1 && *p && *p!= '\n' && *p!= '\r'; i++)
        *buf++ = *p++;
    *buf = '\0';
    if (*p == '\r')
        p++;
    if (*p == '\n')
        p++;
    return p;
}
