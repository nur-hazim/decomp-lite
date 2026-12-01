 int sub_10f9(char *str, int *val) {
    *val = 0;
    while (*str) {
        if (*str < '0' || *str > '9') {
            if (*str == '-') {
                *val = -*val;
                return 1;
            }
            return 0;
        }
        *val = *val * 10 + *str - '0';
        str++;
    }
    return 1;
}
