char *sub_1160(double x, char *a, int n)
{
    char *s;
    int i, j, k;
    long l;

    s = a;
    if (x < 0) {
        *s++ = '-';
        x = -x;
    }
    if (n < 0)
        n = 0;
    if (n > 13)
        n = 13;
    l = x;
    if (l == 0)
        *s++ = '0';
    else {
        for (i = 0; l != 0; i++) {
            s[i] = l % 10 + '0';
            l /= 10;
        }
        for (j = 0, k = i - 1; j < k; j++, k--) {
            l = s[j];
            s[j] = s[k];
            s[k] = l;
        }
        s[i] = '\0';
    }
    if (n == 0) {
        while (s[i - 1] == '0')
            s[--i] = '\0';
        if (s[i - 1] == '.')
            s[--i] = '\0';
    } else {
        s[i++] = '.';
        for (j = 0; j < n; j++) {
            x = x - l;
            x *= 10;
            l = x;
            s[i++] = l + '0';
        }
    }
    s[i] = '\0';
    return a;
}
