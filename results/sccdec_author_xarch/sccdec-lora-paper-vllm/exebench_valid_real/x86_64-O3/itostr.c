 int itoa(char *s, int n, int b) {
    char *p = s;
    char *q = s;
    int sign = 0;
    if (n < 0) {
        sign = 1;
        n = -n;
    }
    while (n > 0) {
        if (b > 9) {
            *p++ = (n % b) + '0';
            n /= b;
        } else {
            *p++ = (n % 10) + '0';
            n /= 10;
        }
    }
    if (sign)
        *p++ = '-';
    *p = '\0';
    while (q < p) {
        char tmp = *q;
        *q++ = *--p;
        *p = tmp;
    }
    return p - s;
}
