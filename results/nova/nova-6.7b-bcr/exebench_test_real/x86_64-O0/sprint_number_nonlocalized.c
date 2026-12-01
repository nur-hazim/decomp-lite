int func0(char s[], double d) {
    int i, j, k, sign, m;
    int n = 0;
    int p = 0;
    int q = 1000000000;
    int r = d;
    double e = d - r;
    if (d < 0) {
        s[p++] = '-';
        if (r < 0)
            r = -r;
    }
    for (k = 10; k > 0; k--) {
        i = r / q;
        r = r % q;
        if (i == 0 && n == 0) {
            q = q / 10;
            e = e * 10;
            continue;
        }
        s[p++] = i + '0';
        n = 1;
        q = q / 10;
    }
    if (n == 0) {
        s[p++] = '0';
        q = 100000000;
    }
    for (i = p; i > 0; i--) {
        if (s[i] == '0')
            s[i] = '\0';
        else
            break;
    }
    s[i + 1] = '\0';
    return p;
}
