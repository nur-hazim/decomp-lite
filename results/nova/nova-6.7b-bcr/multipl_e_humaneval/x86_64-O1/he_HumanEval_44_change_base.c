char *func0(long n, unsigned long base) {
    char *p;
    int i;
    int negative;
    char buf[128];

    if (n == 0)
        return alloc_string("0");

    negative = n < 0;
    if (negative)
        n = -n;

    i = 0;
    while (n > 0) {
        buf[i++] = "0123456789abcdef"[n % base];
        n /= base;
    }

    if (negative)
        buf[i++] = '-';

    buf[i] = 0;

    p = alloc_string(i + 1);
    if (p == 0)
        return 0;

    while (i > 0)
        *p++ = buf[--i];
    *p = 0;

    return p - i;
}
