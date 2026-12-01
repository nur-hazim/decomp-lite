uchar sub_10f9(char *str, int *val) {
    *val = 0;
    while (*str != '\0' && *str >= '0' && *str <= '9') {
        *val *= 10;
        *val += *str - '0';
        str++;
    }
    if (*str == '-') {
        *val = -*val;
        str++;
    }
    return *str == '\0';
}
