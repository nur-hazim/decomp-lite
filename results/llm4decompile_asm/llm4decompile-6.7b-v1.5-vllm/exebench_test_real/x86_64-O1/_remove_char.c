void sub_112e(char *s, char c)
{
    char *p = s;
    char *q = s;
    while (*p) {
        *q = *p;
        if (*p != c)
            q++;
        p++;
    }
    *q = '\0';
}
