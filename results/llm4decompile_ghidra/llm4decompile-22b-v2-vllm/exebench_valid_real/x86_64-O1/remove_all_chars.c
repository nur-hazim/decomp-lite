void removeChar(char *str, char remove)
{
    char *s = str, *t = str;

    while (*s != '\0')
    {
        *t = *s;
        if (*s != remove)
            t++;
        s++;
    }
    *t = '\0';
}
