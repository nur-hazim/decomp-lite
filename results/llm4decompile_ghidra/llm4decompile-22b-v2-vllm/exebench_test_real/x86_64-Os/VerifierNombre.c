int get_integer(const char *s, int *val)
{
    int sign = 0;
    *val = 0;

    if (*s == '-') {
        sign = 1;
        s++;
    }
    while (*s >= '0' && *s <= '9') {
        *val = *val * 10 + *s - '0';
        s++;
    }
    if (*s == 0) {
        if (sign) {
            *val = -*val;
        }
        return 1;
    }
    return 0;
}
