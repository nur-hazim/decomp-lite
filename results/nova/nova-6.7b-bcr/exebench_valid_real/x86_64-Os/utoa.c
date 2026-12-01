int func0(char *buf, unsigned int num, int base) {
    char *p;
    char *digits;
    int i;
    int len;
    int digit;

    switch (base) {
    case BASE_BIN:
        digits = "01";
        break;
    case BASE_OCT:
        digits = "01234567";
        break;
    case BASE_DEC:
        digits = "0123456789";
        break;
    case BASE_HEX:
        digits = "0123456789abcdef";
        break;
    default:
        return -1;
    }

    len = strlen(digits);
    p = buf;
    do {
        digit = num % len;
        *p++ = digits[digit];
        num /= len;
    } while (num > 0);

    for (i = 0; i < (p - buf); i++)
        buf[i] = digits[p - buf - i - 1];
    buf[i] = '\0';

    return p - buf;
}
