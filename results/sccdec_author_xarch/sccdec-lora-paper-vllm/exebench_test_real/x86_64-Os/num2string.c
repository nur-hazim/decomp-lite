 char *sub_112c(long num, int precision, int *count, char *buf) {
    long n;
    int i;
    int zero = 0;
    buf[16] = '\0';
    n = num;
    if (n < 0)
        n = -n;
    i = 16;
    *count = 0;
    do {
        buf[--i] = n % 10 + '0';
        (*count)++;
        if (precision == *count) {
            buf[--i] = '.';
            (*count)++;
        }
        n /= 10;
    } while (n != 0 || zero || num < 0);
    if (num < 0) {
        buf[--i] = '-';
        (*count)++;
    }
    return &buf[i];
}
