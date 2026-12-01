static char *func0(long n, unsigned long base) {
    char *p;
    int i;
    int negative;
    char buf[64 + 1];

    if (n == 0) {
        p = (char *)malloc(2);
        if (p) {
            p[0] = '0';
        }
        return p;
    }

    negative = (n < 0);
    i = 0;
    while (n!= 0) {
        buf[i++] = "0123456789abcdef"[n % base];
        n /= base;
    }
    if (negative) {
        buf[i++] = '-';
    }
    buf[i] = '\0';

    p = (char *)malloc(i + 1);
    if (p == NULL) {
        return NULL;
    }

    for (i = 0; i < (int)strlen(buf); i++) {
        p[i] = buf[strlen(buf) - 1 - i];
    }
    p[i] = '\0';

    return p;
}
