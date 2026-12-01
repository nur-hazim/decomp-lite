void
int2str(char *buf, int64_t n, int width, int precision)
{
    int i, j;
    int64_t m;
    int sign;

    if (width < 0) {
        width = 0;
    }
    if (precision < 0) {
        precision = 0;
    }
    if (n < 0) {
        sign = 1;
        n = -n;
    } else {
        sign = 0;
    }
    if (precision == 0) {
        m = n / 1000000000;
        n = n % 1000000000;
        if (m != 0 || sign) {
            precision = 10;
        }
    }
    for (i = 0; i < 10; i++) {
        if (precision == 10) {
            buf[j++] = '0' + m % 10;
            m = m / 10;
            precision--;
        }
        if (n != 0 || sign) {
            buf[j++] = '0' + n % 10;
            n = n / 10;
            precision--;
        }
    }
    if (sign) {
        buf[j++] = '-';
    }
    while (width > j) {
        buf[j++] = ' ';
    }
    buf[j] = '\0';
    strrev(buf, j);
}
