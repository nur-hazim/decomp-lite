char *sub_1160(double x, char *s, int n)
{
    char *p = s;
    char *q;
    int i;
    long l;

    if (x < 0) {
        *p++ = '-';
        x = -x;
    }
    if (n < 0) {
        if (x < 1) {
            n = 5;
        } else if (x < 10) {
            n = 4;
        } else if (x < 100) {
            n = 3;
        } else if (x < 1000) {
            n = 2;
        } else {
            n = 1;
        }
    } else if (n > 13) {
        n = 13;
    }
    l = x;
    if (l == 0) {
        *p++ = '0';
    } else {
        while (l) {
            *p++ = '0' + l % 10;
            l /= 10;
        }
    }
    if (n) {
        *p++ = '.';
        x -= l;
        for (i = 0; i < n; i++) {
            x *= 10;
            *p++ = '0' + (int)x;
            x -= (int)x;
        }
    }
    *p = 0;
    q = p - 1;
    while (*q == '0' || *q == '.') {
        *q-- = 0;
    }
    return s;
}
