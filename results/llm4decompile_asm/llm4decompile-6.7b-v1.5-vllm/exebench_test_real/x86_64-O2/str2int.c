int
is_number(const char *s, int *n)
{
    *n = 0;
    while (*s) {
        if (*s < '0' || *s > '9')
            return 1;
        *n *= 10;
        *n += *s - '0';
        s++;
    }
    return 0;
}
