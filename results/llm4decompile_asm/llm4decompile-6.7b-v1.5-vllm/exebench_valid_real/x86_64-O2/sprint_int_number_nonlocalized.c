int itoa(char s[], int n, int width, int sign)
{
    int i, j, k, c;
    int neg;

    neg = n < 0;
    if (neg)
        n = -n;
    i = 0;
    j = 0;
    k = 1000000000;
    while (j < width && k > 0) {
        c = n / k;
        n = n % k;
        k = k / 10;
        if (j == width)
            continue;
        if (neg || c != 0 || j < width - 1) {
            s[i++] = c + '0';
            j++;
        }
    }
    if (neg)
        s[i++] = '-';
    else if (sign)
        s[i++] = '+';
    if (j < width)
        s[i++] = '0';
    s[i] = '\0';
    return i;
}
