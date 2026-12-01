char *func0(char *s, double d, int n) {
    char *p, aux;
    int k, sign;

    if (d < 0) {
        *s++ = '-';
        d = -d;
    }
    if (d == 0) {
        *s++ = '0';
        *s = '\0';
        return s;
    }
    if (n < 0)
        n = 13;
    if (n > 13)
        n = 13;
    p = s;
    k = 0;
    while (d > 0) {
        d *= 10;
        k++;
        if (k > n) {
            d /= 10;
            k--;
        }
    }
    if (k == 0) {
        *s++ = '0';
        *s = '\0';
        return s;
    }
    *s++ = '.';
    while (k > 0) {
        d *= 10;
        sign = d;
        d = d - sign;
        *s++ = sign + '0';
        k--;
    }
    *s = '\0';
    while (s--!= p) {
        aux = *s;
        *s = *(s - 1);
        *(s - 1) = aux;
    }
    if (*s == '0' && *(s + 1) == '.')
        *(s + 1) = '0';
    return s;
}
