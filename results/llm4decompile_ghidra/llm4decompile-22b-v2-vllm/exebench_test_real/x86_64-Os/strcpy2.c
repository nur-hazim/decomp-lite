void string_copy(char *dest, char *src)
{
    if (dest == NULL || src == NULL)
        return;

    while ((*(dest++) = *(src++)) != 0)
        ;
}
