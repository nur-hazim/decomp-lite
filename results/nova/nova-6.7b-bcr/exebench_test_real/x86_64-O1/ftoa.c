char *func0(char *s, double d, int precision) {
    char *p;
    int digit;
    int i;
    int dot = 0;

    if (d < 0) {
        *s++ = '-';
        d = -d;
    }

    if (d == INFINITY) {
        strcpy(s, "inf");
        return s;
    }

    if (d!= d) {
        strcpy(s, "nan");
        return s;
    }

    if (d <= DBL_MIN) {
        strcpy(s, "0");
        return s;
    }

    if (precision < 0)
        precision = 6;

    if (precision > 13)
        precision = 13;

    p = s;
    digit = (int)d;
    do {
        *p++ = digit + '0';
        d = d - digit;
        d *= 10;
        digit = (int)d;
    } while (digit!= 0);

    if (dot) {
        p--;
        while (p > s && *p == '0')
            *p-- = '\0';
        if (p > s && *p == '.')
            *p-- = '\0';
    }

    while (p > s) {
        char t = *(p - 1);
        *(p - 1) = *p;
        *p-- = t;
    }

    while (precision-- > 0)
        *p++ = '.';

    *p = '\0';

    return s;
}
