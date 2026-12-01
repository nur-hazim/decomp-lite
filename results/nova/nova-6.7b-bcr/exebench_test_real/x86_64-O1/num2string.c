static char *func0(long n, int c, int *did_truncate, char *buf) {
    int neg;
    char *p;

    
    p = buf + BUF_LEN;
    *p = '\0';

    neg = (n < 0);
    do {
        if (neg) {
            *--p = '0' - (n % 10);
        } else {
            *--p = '0' + (n % 10);
        }
        *did_truncate += (n /= 10)!= 0;
    } while (c-- || n!= 0);

    if (neg) {
        *--p = '-';
        (*did_truncate)++;
    }

    return p;
}
