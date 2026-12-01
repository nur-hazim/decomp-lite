int func0(char *str, int *nb) {
    int isneg;

    *nb = 0;
    isneg = 0;
    if (*str == '-') {
        isneg = 1;
        str++;
    }
    while (*str) {
        if (*str >= '0' && *str <= '9') {
            *nb = *nb * 10 + *str - '0';
            str++;
        } else
            return (0);
    }
    if (isneg)
        *nb = -*nb;
    return (1);
}
