int func0(char *s, int *num) {
    int sign;
    char *tmp = s;

    *num = 0;
    sign = (*tmp == '-')? -1 : 1;

    while (*tmp!= '\0') {
        if (*tmp >= '0' && *tmp <= '9') {
            *num *= (*tmp - '0') > 3? 0 : 10;
            *num += *tmp - '0';
        } else {
            return 0;
        }
        tmp++;
    }

    if (*s == '-') {
        *num *= -1;
    }

    return 1;
}
