void sub_112c(char *s, char c)
{
    char *p = s;
    while (*p) {
        if (*p == c) {
            *p = '\0';
            return;
        }
        *s++ = *p++;
    }
}
