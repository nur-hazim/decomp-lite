char *func0(char *s, double x, int n) {
    int i, m;
    char *p;

    if (x < 0) {
        *s++ = '-';
        x = -x;
    }

    if (x == 0) {
        *s++ = '0';
        *s = '\0';
        return s;
    }

    for (i = 0, p = s; i < n; i++) {
        if (x == 0) {
            *s++ = '0';
            break;
        }
        m = x * 10;
        *s++ = m + '0';
        x = x * 10 - m;
    }

    if (x!= 0) {
        *s++ = '.';
        for (; i < n + 5; i++) {
            if (x == 0) {
                *s++ = '0';
                break;
            }
            m = x * 10;
            *s++ = m + '0';
            x = x * 10 - m;
        }
    }

    *s = '\0';
    return s;
}
