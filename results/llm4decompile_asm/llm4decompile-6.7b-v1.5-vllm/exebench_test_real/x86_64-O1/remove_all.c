void sub_112e(char *s, char c)
{
    char *p = s;
    while (*s) {
        *p++ = *s;
        if (*s++ != c)
            p--;
    }
    *p = '\0';
}
