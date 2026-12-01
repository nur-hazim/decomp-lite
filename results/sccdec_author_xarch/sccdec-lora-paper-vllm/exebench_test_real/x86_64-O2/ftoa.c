 char *sub_1160(double num, char *buf, int precision) {
    char *p = buf;
    char *p1, *p2;
    long longipart;
    double fpart;
    int digits;

    if (num < 0) {
        *p++ = '-';
        num = -num;
    }
    if (precision < 0) {
        precision = 0;
    }
    if (precision > 13) {
        precision = 13;
    }
    longipart = num;
    fpart = num - longipart;
    for (; longipart; longipart /= 10) {
        *p++ = longipart % 10 + '0';
    }
    if (p > buf) {
        p1 = p;
        p2 = p1 - 1;
        while (p1 > buf) {
            *p1-- = *p2--;
        }
        p1 = buf;
        p2 = p1 + (p - buf - 1);
        while (p1 < p2) {
            *p1++ = *p2--;
        }
    } else {
        *p++ = '0';
    }
    if (precision) {
        *p++ = '.';
        while (precision--) {
            fpart *= 10;
            digits = fpart;
            *p++ = digits + '0';
            fpart -= digits;
        }
    }
    if (precision || *(p - 1) != '.') {
        *p++ = '\0';
    } else {
        *p-- = '\0';
        while (*p != '.' && *p == '0') {
            *p-- = '\0';
        }
    }
    return buf;
}
