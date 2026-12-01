 char *sub_1120(int i, char *s, int base) {
    char buf[32] = {0};
    char *p = buf;
    char *p1, *p2;
    unsigned u = i;
    int sign;

    if (base < 2 || base > 36) {
        return s;
    }
    sign = (base == 10 && i < 0);
    if (sign) {
        u = -i;
    }
    do {
        *p++ = "zyxwvutsrqponmlkjihgfedcba9876543210123456789abcdefghijklmnopqrstuvwxyz"[u % base];
        u /= base;
    } while (u);
    if (sign) {
        *p++ = '-';
    }
    p1 = buf;
    p2 = s;
    while (p1 < p) {
        *p2++ = *p1++;
    }
    *p2 = 0;
    return s;
}
