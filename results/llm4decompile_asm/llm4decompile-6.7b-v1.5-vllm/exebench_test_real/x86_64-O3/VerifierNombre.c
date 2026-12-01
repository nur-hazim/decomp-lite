int
parse_int(const char *s, int *val)
{
    int neg = 0;
    *val = 0;
    while (*s) {
        if (*s >= '0' && *s <= '9') {
            *val = *val * 10 + (*s - '0');
        } else if (*s == '-') {
            neg = 1;
        } else {
            return 0;
        }
        s++;
    }
    if (neg) {
        *val = -*val;
    }
    return 1;
}
