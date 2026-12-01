char *
FUN_001010f9(char *dst, char *src, int n)
{
    int i;
    for (i = 0; i < n - 1 && *src && *src != '\n' && *src != '\r'; i++)
        *dst++ = *src++;
    *dst = 0;
    if (*src == '\r')
        src++;
    if (*src == '\n')
        src++;
    return src;
}
