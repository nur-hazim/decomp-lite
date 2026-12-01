 int sub_114e(char *dst, unsigned int val, int base) {
    char buf[128];
    char *p = buf + 128 - 1;
    char *endp = p;
    char *startp = NULL;
    char *digits = "0123456789abcdef";
    char *digits2 = "0123456789ABCDEF";
    unsigned int uval = val;
    int sign = 0;
    int divisor = 10;

    switch (base) {
    case 'd':
    case 'i':
        divisor = 10;
        break;
    case 'o':
        divisor = 8;
        break;
    case 'x':
    case 'p':
        digits = digits2;
    case 'X':
        divisor = 16;
        break;
    default:
        return -1;
    }

    if (sign = (int)val < 0) {
        uval = -val;
    }

    do {
        *--p = digits[uval % divisor];
        uval /= divisor;
    } while (uval);

    if (sign) {
        *--p = '-';
    }
    startp = p;
    while (p < endp) {
        *dst++ = *p++;
    }
    *dst = '\0';
    return dst - startp;
}
