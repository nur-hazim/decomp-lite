int
FUN_00101100(char *s, int *val)
{
    *val = 0;
    while (*s) {
        if (*s >= '0' && *s <= '9') {
            *val = *val * 10 + *s - '0';
        } else if (*s == '-') {
            *val = -*val;
            return 1;
        } else {
            return 0;
        }
        s++;
    }
    return 1;
}
