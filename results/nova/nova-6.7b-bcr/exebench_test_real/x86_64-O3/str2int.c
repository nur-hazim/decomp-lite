static int func0(const char *s, int *val)
{
    *val = 0;
    while (*s) {
        if (*s < '0' || *s > '9')
            return 1;
        *val *= 10;
        *val += *s - '0';
        s++;
    }
    return 0;
}
