void
copy_string(char *dest, char *src, int size)
{
    char *end = dest + size;

    while (--size && src && *src && *src != '*' && *src != '/')
        *dest++ = *src++;

    *dest = 0;
}
