 char *sub_112e(double num, char *buf, int precision) {
    char *p = buf;
    char *q;
    long int_part;
    double fraction;
    int i;

    if (num < 0) {
        num = -num;
        *p++ = '-';
    }
    if (precision < 0) {
        if (num < 1e-6)
            precision = 6;
        else if (num < 1e-5)
            precision = 5;
        else if (num < 1e-4)
            precision = 4;
        else if (num < 1e-3)
            precision = 3;
        else if (num < 1e-2)
            precision = 2;
        else if (num < 1)
            precision = 1;
        else
            precision = 0;
    }
    if (precision > 13)
        precision = 13;
    int_part = (long)num;
    fraction = num - int_part;
    if (int_part != 0) {
        q = p;
        do {
            *p++ = '0' + int_part % 10;
            int_part /= 10;
        } while (int_part != 0);
        for (q += precision; q > p; --q, ++p)
            *q = *p;
        for (; p < q; ++p)
            *p = '0';
    } else
        *p++ = '0';
    if (precision != 0) {
        *p++ = '.';
        for (i = 0; i < precision; ++i) {
            fraction *= 10;
            *p++ = '0' + (long)fraction;
            fraction -= (long)fraction;
        }
    }
    *p = '\0';
    q = p - 1;
    while (*q == '0' && *q != '.')
        *q-- = '\0';
    if (*q == '.')
        *q = '\0';
    return buf;
}
