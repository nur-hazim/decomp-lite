 int
is_human(char *s)
{
    char *p;

    if (s == NULL || *s == '\0')
        return 0;
    p = s;
    while (*p++ != '[')
        if (*p == '\0')
            return 0;
    if (*p == '\0')
        return 0;
    p++;
    while (*p != ']')
        if (*p++ == '\0')
            return 0;
    if (*p == '\0')
        return 0;
    p++;
    while (*p != '\0')
        if (*p++ == ']')
            return 1;
    return 0;
}
