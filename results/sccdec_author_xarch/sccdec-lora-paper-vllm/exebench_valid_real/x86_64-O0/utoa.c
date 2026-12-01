 int sub_118e(char *arg1, int arg2, int arg3) {
    char buf[128];
    char *p = buf + sizeof(buf);
    char *q = p - 1;
    char *r = arg1;
    char hex_digits[] = "0123456789abcdef";
    char hex_digits_upper[] = "0123456789ABCDEF";
    char *digits;
    int base;

    switch (arg3) {
    case 'd':
    case 'i':
        base = 10;
        break;
    case 'o':
        base = 8;
        break;
    case 'x':
        base = 16;
        digits = hex_digits;
        break;
    case 'X':
        base = 16;
        digits = hex_digits_upper;
        break;
    default:
        return -1;
    }
    while (arg2) {
        switch (base) {
        case 10:
            *q-- = '0' + (arg2 % 10);
            break;
        case 8:
            *q-- = '0' + (arg2 % 8);
            break;
        case 16:
            *q-- = digits[arg2 & (base - 1)];
            break;
        }
        arg2 /= base;
        if (arg2 == 0) {
            q++;
            break;
        }
    }
    while (q < p) {
        *r++ = *q++;
    }
    *r = '\0';
    return r - arg1;
}
