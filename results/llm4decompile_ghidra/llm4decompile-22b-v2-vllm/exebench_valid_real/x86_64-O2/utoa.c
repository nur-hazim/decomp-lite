int
snprintf(char *str, unsigned int len, const char *fmt, ...)
{
    int i;
    char *s;
    const char *hex = "0123456789abcdef";
    const char *HEX = "0123456789ABCDEF";
    char buf[16];
    va_list ap;
    va_start(ap, fmt);
    for (s = str; *fmt; fmt++) {
        if (*fmt != '%') {
            *s++ = *fmt;
            continue;
        }
        fmt++;
        if (*fmt == 's') {
            const char *s2 = va_arg(ap, const char *);
            while (*s2)
                *s++ = *s2++;
            continue;
        }
        if (*fmt == 'x') {
            i = va_arg(ap, int);
            goto hex_common;
        }
        if (*fmt == 'X') {
            i = va_arg(ap, int);
            goto HEX_common;
        }
        if (*fmt == 'u') {
            i = va_arg(ap, unsigned int);
            goto decimal_common;
        }
        if (*fmt == 'i') {
            i = va_arg(ap, int);
            if (i < 0) {
                *s++ = '-';
                i = -i;
            }
            goto decimal_common;
        }
        if (*fmt == 'd') {
            i = va_arg(ap, int);
            if (i < 0) {
                *s++ = '-';
                i = -i;
            }
            goto decimal_common;
        }
        if (*fmt == 'o') {
            i = va_arg(ap, int);
            goto octal_common;
        }
        *s++ = *fmt;
        continue;
    hex_common:
        for (i = 8; i; i -= 4) {
            buf[i-1] = hex[i & 0xf];
            if (i > 1)
                continue;
            while (i < 8) {
                *s++ = buf[i];
                i++;
            }
        }
        continue;
    HEX_common:
        for (i = 8; i; i -= 4) {
            buf[i-1] = HEX[i & 0xf];
            if (i > 1)
                continue;
            while (i < 8) {
                *s++ = buf[i];
                i++;
            }
        }
        continue;
    decimal_common:
        for (i = 10; i; i--) {
            buf[i-1] = '0' + (i % 10);
            if (i > 1)
                continue;
            while (i < 10) {
                *s++ = buf[i];
                i++;
            }
        }
        continue;
    octal_common:
        for (i = 8; i; i -= 3) {
            buf[i-1] = '0' + (i & 0x7);
            if (i > 1)
                continue;
            while (i < 8) {
                *s++ = buf[i];
                i++;
            }
        }
        continue;
    }
    *s = 0;
    va_end(ap);
    return s - str;
}
