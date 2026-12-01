void
parse_int(const char *str, int *val)
{
    int v = 0;
    while (*str && *str >= '0' && *str <= '9') {
        v = v * 10 + (*str - '0');
        str++;
    }
    *val = v;
}
