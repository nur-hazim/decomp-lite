 char *sub_112e(long num, int precision, int *count, char *buf) {
    long n;
    char *p;
    int i;

    n = num;
    if (n < 0)
        n = -n;
    p = buf + 16;
    *p = '\0';
    *count = 0;
    do {
        *--p = (n % 10) + '0';
        (*count)++;
        if (precision == *count)
            break;
        n /= 10;
    } while (n != 0);
    if (precision == 0 && n != 0) {
        *--p = '.';
        (*count)++;
    }
    if (num < 0) {
        *--p = '-';
        (*count)++;
    }
    return p;
}
