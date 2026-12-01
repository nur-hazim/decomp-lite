int func0(char *buf, unsigned int value, int base) {
    char *p, *p1;
    char c;
    unsigned int digit;
    char digits[200];
    int i;

    switch (base) {
    case 2:
        p = "01";
        break;
    case 8:
        p = "01234567";
        break;
    case 10:
        p = "0123456789";
        break;
    case 16:
        p = "0123456789abcdef";
        break;
    default:
        return -1;
    }

    p1 = digits;
    while (value >= base) {
        digit = value % base;
        *p1++ = p[digit];
        value /= base;
    }
    *p1++ = p[value];
    *p1 = 0;

    p = buf;
    while ((c = *--p1))
        *p++ = c;
    *p = 0;

    return p - buf;
}
