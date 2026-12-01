static const char *func0(char *buf, const char *src, int len)
{
    int i;

    for (i = 0; i < len - 1 && src[i]!= '\0' && src[i]!= '\r' && src[i]!= '\n'; i++)
        buf[i] = src[i];
    buf[i] = '\0';
    if (src[i] == '\r')
        src++;
    if (src[i] == '\n')
        src++;
    return src;
}
