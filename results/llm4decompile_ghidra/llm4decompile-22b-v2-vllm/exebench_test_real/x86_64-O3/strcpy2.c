char *strcpy(char *dest, const char *src)
{
    if (dest == NULL || src == NULL)
        return;

    char *tmp = dest;

    while ((*dest++ = *src++));

    return tmp;
}
