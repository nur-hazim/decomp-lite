int
StrCopy(char *dst, const char *src)
{
    int i;

    for (i = 0; (dst[i] = src[i]) != 0; i++)
        ;
    return i;
}
