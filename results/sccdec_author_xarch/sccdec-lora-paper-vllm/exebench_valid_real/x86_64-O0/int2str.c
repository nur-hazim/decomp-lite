 char *sub_1119(int n, char *s, int base) {
    char buf[32] = {0};
    char *p = buf;
    char *q = s;
    int t = n;
    if (base < 2 || base > 36) {
        *s = '\0';
        return s;
    }
    if (n < 0) {
        t = n;
    }
    do {
        *p++ = "0123456789abcdefghijklmnopqrstuvwxyz"[t % base];
        t /= base;
    } while (t);
    if (n < 0 && base == 10) {
        *p++ = '-';
    }
    while (p >= buf) {
        if (!(*q++ = *--p)) {
            *q = '\0';
        }
    }
    return s;
}
