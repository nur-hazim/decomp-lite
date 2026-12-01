 int sub_10f9(char *a, int lena, int b) {
    char *p, *q, t;
    int i, j, k, f;
    if (lena <= 0)
        return 0;
    if (b < 0) {
        *a = '-';
        b = -b;
        lena--;
        f = 1;
    } else
        f = 0;
    p = a;
    q = a + lena;
    for (i = 0; i < lena; i++) {
        k = b % 10;
        b /= 10;
        if (k <= b)
            *p++ = k + '0';
        else {
            *p++ = k - 10 + '0';
            b++;
        }
    }
    for (i = 0; i < lena / 2; i++) {
        t = *p;
        *p = *q;
        *q = t;
        p++;
        q--;
    }
    return f + lena;
}
