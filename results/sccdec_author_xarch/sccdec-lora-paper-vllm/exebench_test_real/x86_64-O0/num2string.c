 char *sub_116e(long num, int precision, int *count, char *buf) {
    int sign;
    long n;
    char *p;

    sign = num < 0;
    n = sign ? -num : num;
    p = buf + 16;
    *p = '\0';
    *count = 0;
    do {
        *--p = (n % 10) + '0';
        (*count)++;
        if (*count == precision) {
            *--p = '.';
            (*count)++;
            precision = 0;
        }
        n /= 10;
    } while (n || precision);
    if (sign) {
        *--p = '-';
        (*count)++;
    }
    return p;
}
