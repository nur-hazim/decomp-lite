 char *sub_116e(double param1, char *param2, int param3) {
    char *s;
    char *t;
    char *u;
    char *v;
    char *w;
    char *x;
    long y;
    char z;
    s = param2;
    t = s;
    if (param3 > 13) {
        param3 = 13;
    }
    if (param1 < 0.0) {
        param1 = -param1;
        *s++ = '-';
    }
    if (param3 < 0) {
        if (param1 < 100000000.0) {
            param3 = 6;
        } else if (param1 < 1000000.0) {
            param3 = 5;
        } else if (param1 < 100000.0) {
            param3 = 4;
        } else if (param1 < 10000.0) {
            param3 = 3;
        } else if (param1 < 100.0) {
            param3 = 2;
        } else if (param1 < 10.0) {
            param3 = 1;
        } else {
            param3 = 0;
        }
    }
    y = (long)param1;
    param1 -= y;
    if (y == 0) {
        *s++ = '0';
    } else {
        u = s;
        while (y != 0) {
            *u++ = (char)((y % 10) + '0');
            y /= 10;
        }
        v = u;
        while (u > s) {
            z = *--u;
            *u = *s;
            *s++ = z;
        }
        s = v;
    }
    if (param3 != 0) {
        *s++ = '.';
        while (param3-- != 0) {
            param1 *= 10.0;
            z = (char)param1;
            *s++ = (char)(z + '0');
            param1 -= z;
        }
    }
    *s = '\0';
    s--;
    w = s;
    while (*w != '.' && *w != '0') {
        w--;
    }
    if (*w == '0') {
        *w = '\0';
        w--;
    }
    if (*(w + 1) == '\0' && *w != '.') {
        *(w + 1) = '0';
    }
    return param2;
}
