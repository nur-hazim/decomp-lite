char *string_copy(char *dest, const char *src)
{
    char *ret = dest;

    if ((dest == NULL) || (src == NULL))
        return NULL;

    while ((*(dest++) = *(src++)) != '\0')
        ;

    return ret;
}
