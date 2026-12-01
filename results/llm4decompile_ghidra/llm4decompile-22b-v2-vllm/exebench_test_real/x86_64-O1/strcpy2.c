char *strcpy(char *dest, const char *src)
{
    if (dest == NULL || src == NULL)
        return NULL;

    char *tmp = dest;

    while ((*dest++ = *src++));

    return tmp;
}
