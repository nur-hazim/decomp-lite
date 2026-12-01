char *
str_set(char *str, char c)
{
    char *p = str;
    while (*p)
        *p++ = c;
    return str;
}
