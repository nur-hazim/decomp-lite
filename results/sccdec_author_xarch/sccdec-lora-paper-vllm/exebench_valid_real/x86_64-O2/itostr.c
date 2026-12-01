 int itoa(char *s, int n, int b) {
    char *p = s;
    int sign;
    if (n < 0) {
        sign = 1;
        n = -n;
    } else {
        sign = 0;
    }
    do {
        *p++ = n % 10 + '0';
    } while ((n /= 10) > 0);
    if (sign) {
        *p++ = '-';
    }
    *p = '\0';
    if (b > 0) {
        char *q = s;
        char *r = p - 1;
        while (q < r) {
            char t = *q;
            *q++ = *r;
            *r-- = t;
        }
    }
    return p - s;
}
