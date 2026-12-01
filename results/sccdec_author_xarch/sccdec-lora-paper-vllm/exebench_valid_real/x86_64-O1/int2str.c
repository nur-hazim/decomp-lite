 char *sub_1119(int i, char *s, int base) {
    char buf[32] = {0};
    char *p = buf;
    unsigned int j;
    int sign;
    if (base < 2 || base > 36) {
        *s = 0;
        return s;
    }
    if ((sign = i) < 0) {
        if (base == 10) {
            *p++ = '-';
        }
        i = -i;
    }
    do {
        j = i;
        i /= base;
        *p++ = "zyxwvutsrqponmlkjihgfedcba9876543210123456789abcdefghijklmnopqrstuvwxyz"[j - i * base];
    } while (i);
    if (sign < 0) {
        *p++ = '-';
    }
    do {
        *s++ = *--p;
    } while (p > buf && *p);
    *s = 0;
    return s;
}
