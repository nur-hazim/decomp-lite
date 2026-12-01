char *func0(int n, char *s, int base) {
    static char digits[] = "0123456789ABCDEF";
    char buf[40], *p;
    int i;

    p = buf + sizeof buf;
    i = n;
    if (base < 2 || base > 36) {
        *s = '\0';
        return s;
    }
    do {
        *--p = digits[i % base];
        i /= base;
    } while (i!= 0);
    if (n < 0 && base == 10)
        *--p = '-';
    while (p < buf + sizeof buf)
        *s++ = *p++;
    *s = '\0';
    return s;
}
