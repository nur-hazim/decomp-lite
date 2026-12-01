int get_number(const char *s, int *n)
{
    *n = 0;

    while (*s && *s >= '0' && *s <= '9') {
        *n = *n * 10 + *s++ - '0';
    }

    if (*s == '-') {
        *n = -*n;
        s++;
    }

    if (*s == 0) {
        return 1;
    }

    return 0;
}
