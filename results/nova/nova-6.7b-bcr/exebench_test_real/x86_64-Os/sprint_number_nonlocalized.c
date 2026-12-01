int func0(char s[], double d) {
    int i, j, k, sign;
    int n;
    int m;

    if ((sign = (d < 0)) < 0)
        d = -d;

    i = d;
    m = i;
    n = 0;
    while (m) {
        m /= 10;
        n++;
    }

    if (sign)
        s[n++] = '-';

    m = 1;
    for (k = 0; k < n - 1; k++)
        m *= 10;

    for (i = 0; i < n; i++) {
        j = d / m;
        d -= j * m;
        m /= 10;
        if (i == 0 && j == 0)
            continue;
        s[n - 1 - i] = j + '0';
    }

    if (d / 1000000000 > 0) {
        s[n++] = '.';
        for (i = 0; i < 9; i++) {
            d *= 10;
            s[n++] = d / 1000000000 + '0';
            d -= (d / 1000000000) * 1000000000;
        }
    }

    s[n] = '\0';

    for (i = n - 1; i >= 0; i--)
        if (s[i]!= '0')
            break;

    s[i + 1] = '\0';

    return n;
}
