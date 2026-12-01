int func0(char *s, int w, int n) {
    int i, j, sign;
    char temp;

    if (w < 1)
        return 0;

    if (n < 0) {
        sign = -1;
        n = -n;
    } else
        sign = 1;

    i = 0;
    j = w - 1;
    while (j >= 0) {
        if (n / 10) {
            s[i++] = n % 10 + '0';
            n /= 10;
        } else {
            s[i++] = n % 10 + '0';
            while (i < j)
                s[i++] = '\0';
            while (i < w)
                s[i++] = s[j--];
            return sign * i;
        }
        j--;
    }
    return sign * i;
}
