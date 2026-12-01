 char *sub_1119(int n, char *s, int base) {
    char buf[32] = {0};
    char *p = buf + 32;
    unsigned int sign;
    char *digits = "0123456789abcdefghijklmnopqrstuvwxyz";

    if (base < 2 || base > 36) {
        *s = 0;
        return s;
    }
    if (n < 0) {
        sign = 1;
        n = -n;
    } else {
        sign = 0;
    }
    do {
        *--p = digits[((unsigned int)n) % (unsigned int)base];
        n = ((unsigned int)n) / (unsigned int)base;
    } while (n != 0);
    if (sign) {
        *--p = '-';
    }
    do {
        *s++ = *p--;
    } while (*p != 0);
    return s;
}
