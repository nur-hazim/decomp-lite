 int sprint_int_number(char s[], int n, int b, int sign) {
    int i, j, k, neg;
    neg = 0;
    if (n < 0) {
        n = -n;
        neg = 1;
    }
    i = 0;
    j = 10;
    k = 0;
    if (b < 0)
        b = 0;
    if (b > 9)
        b = 9;
    if (sign)
        s[i++] = (neg ? '-' : '+');
    while (j > 0) {
        j = n / k;
        k *= 10;
        if (b == k)
            break;
        if (j || neg)
            s[i++] = j + '0';
    }
    if (!neg)
        s[i++] = '0';
    s[i] = '\0';
    return i;
}
