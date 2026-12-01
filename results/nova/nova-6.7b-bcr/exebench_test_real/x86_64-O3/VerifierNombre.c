int func0(char *s, int *x) {
    int res = 0;
    *x = 0;
    while (*s) {
        if (*s >= '0' && *s <= '9')
            res = res * 10 + (*s - '0');
        else if (*s == '-')
            *x = -res;
        s++;
    }
    return 1;
}
