int sub_114c(char *dst, unsigned int src, int base) {
    char buf[128];
    char *p = buf;
    char *p1, *p2;
    unsigned int quotient;
    int remainder;
    int i;
    int to_base;
    char c;

    char digits_dec[] = "0123456789";
    char digits_hex[] = "0123456789abcdef";
    char digits_bin[] = "01";
    char digits_oct[] = "01234567";
    char digits_any[] = "zyxwvutsrqponmlkjihgfedcba9876543210123456789abcdefghijklmnopqrstuvwxyz";
    char *digits = NULL;

    switch (base) {
    case 10: digits = digits_dec; to_base = 10; break;
    case 16: digits = digits_hex; to_base = 16; break;
    case 8: digits = digits_oct; to_base = 8; break;
    case 2: digits = digits_bin; to_base = 2; break;
    case 36: digits = digits_any; to_base = 36; break;
    case 52: digits = digits_any; to_base = 52; break;
    case 62: digits = digits_any; to_base = 62; break;
    case 64: digits = digits_any; to_base = 64; break;
    default: return -1;
    }

    if (base == 16)
        *p++ = '0';
    if (base == 8)
        *p++ = '0';
    if (base == 2)
        *p++ = 'b';
    if (base == 36)
        *p++ = 'z';
    if (base == 52)
        *p++ = 'a';
    if (base == 62)
        *p++ = 'a';
    if (base == 64)
        *p++ = 'a';

    quotient = src;
    do {
        remainder = quotient % to_base;
        quotient = quotient / to_base;
        c = digits[remainder];
        *p++ = c;
    } while (quotient);
    p1 = p2 = p - 1;
    for (i = 0; p1 >= buf; i++) {
        dst[i] = *p1--;
    }
    dst[i] = '\0';
    return 0;
}
