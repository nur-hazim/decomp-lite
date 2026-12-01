void
STRNCPY(char *dest, char *src, int destsz)
{
    int i;

    for (; *src <= ' ' && *src > '\0'; src++)
        ;

    for (i = 0; *src > ' ' || *src < '\0'; src++) {
        if (i < destsz - 1)
            *dest++ = *src;
        else
            break;
        i++;
    }
    *dest = '\0';
}
