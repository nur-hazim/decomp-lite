int
__snprintf(char *buf, unsigned int len, const char *fmt, ...)
{
    va_list ap;
    int done;
    int i;
    char *p;
    char *bp;
    char digits[20];
    char lowerdigits[] = "0123456789abcdef";
    char upperdigits[] = "0123456789ABCDEF";
    char *dp;

    bp = buf;
    p = bp;
    va_start(ap, fmt);
    for (;;) {
        while ((*fmt != '%') && (*fmt != '\0')) {
            *p++ = *fmt++;
            if (--len == 0)
                goto out;
        }
        if (*fmt == '\0')
            break;
        fmt++;






        if (*fmt == 's') {
            char *s;

            s = va_arg(ap, char *);
            while (*s != '\0') {
                *p++ = *s++;
                if (--len == 0)
                    goto out;
            }
            continue;
        }






        if (*fmt == 'o')
            dp = lowerdigits;
        else if (*fmt == 'X')
            dp = upperdigits;
        else if (*fmt == 'x')
            dp = lowerdigits;
        else if (*fmt == 'i')
            dp = lowerdigits;
        else if (*fmt == 'd')
            dp = lowerdigits;
        else if (*fmt == 'u')
            dp = lowerdigits;
        else
            return -1;






        i = va_arg(ap, int);
        if (*fmt == 'o') {
            do {
                char c;

                c = (i & 07) + '0';
                *p++ = c;
                if (--len == 0)
                    goto out;
                i = (unsigned int)i >> 3;
            } while (i != 0);
        } else if ((*fmt == 'X') || (*fmt == 'x')) {
            do {
                char c;

                c = dp[i & 0x0f];
                *p++ = c;
                if (--len == 0)
                    goto out;
                i = (unsigned int)i >> 4;
            } while (i != 0);
        } else if ((*fmt == 'i') || (*fmt == 'd')) {
            int sign;

            sign = 0;
            if (i < 0) {
                sign = '-';
                i = -i;
            }
            do {
                char c;

                c = i % 10 + '0';
                *p++ = c;
                if (--len == 0)
                    goto out;
                i = i / 10;
            } while (i != 0);
            if (sign) {
                *p++ = sign;
                if (--len == 0)
                    goto out;
            }
        } else if (*fmt == 'u') {
            do {
                char c;

                c = i % 10 + '0';
                *p++ = c;
                if (--len == 0)
                    goto out;
                i = i / 10;
            } while (i != 0);
        }






        while (digits < dp) {
            *p++ = *--dp;
            if (--len == 0)
                goto out;
        }
    }
    done = p - bp;
    *p = '\0';
    return done;

out:
    *p = '\0';
    return -1;
}
