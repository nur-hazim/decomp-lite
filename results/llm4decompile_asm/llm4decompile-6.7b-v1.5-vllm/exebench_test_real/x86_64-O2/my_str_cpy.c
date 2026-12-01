char *
strcpy(char *dst, const char *src)
{
    if (dst == NULL || src == NULL)
        return NULL;

    char *ret = dst;
    while ((*dst++ = *src++) != '\0')
        ;

    return ret;
}
