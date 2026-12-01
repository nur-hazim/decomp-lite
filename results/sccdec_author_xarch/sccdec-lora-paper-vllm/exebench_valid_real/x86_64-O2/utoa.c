 int sub_11a0(char *dst, unsigned int value, int base) {
    char buf[64];
    char *p = buf + sizeof(buf);
    char *oldp;
    char c;
    const char *digits;
    unsigned int b;

    switch (base) {
    default:
        return -1;
    case 2:
        digits = "01";
        b = 2;
        break;
    case 8:
        digits = "01234567";
        b = 8;
        break;
    case 10:
        digits = "0123456789";
        b = 10;
        break;
    case 16:
        digits = "0123456789abcdef";
        b = 16;
        break;
    case 32:
        digits = "0123456789abcdefghijklmnopqrstuv";
        b = 32;
        break;
    }
    *--p = '\0';
    do {
        *--p = digits[value % b];
        value /= b;
    } while (value != 0);
    do {
        *--p = digits[value % b];
        value /= b;
    } while (value != 0);
    oldp = p;
    do {
        c = *p;
        *p = *oldp;
        *oldp = c;
        ++p;
        --oldp;
    } while (p < oldp);
    p = memcpy(dst, buf, oldp - buf);
    *p = '\0';
    return oldp - buf;
}
