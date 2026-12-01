void str_strip(char *str, const char *strip)
{
    char *p = str;
    const char *q = strip;

    while (*p) {
        while (*q && *p != *q)
            q++;
        if (*p == *q)
            p++;
        else
            *str++ = *p++;
        q = strip;
    }
    *str = '\0';
}
