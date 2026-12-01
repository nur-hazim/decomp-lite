 int
get_number(char *s, int *n)
{
    int neg;

    *n = 0;
    neg = 0;
    while (*s) {
        if (*s >= '0' && *s <= '9') {
            *n = *n * 10 + *s - '0';
        } else if (*s == '-') {
            neg = 1;
        } else {
            return 0;
        }
        s++;
    }
    if (neg) {
        *n = -*n;
    }
    return 1;
}
