 void itoa(int n, int b, char s[]) {
    int i, j, sign;
    if ((sign = n) < 0)
        n = -n;
    i = 0;
    do {
        j = n % b;
        s[i++] = (j < 10) ? j + '0' : j + 'A' - 10;
    } while ((n /= b) > 0);
    if (sign < 0)
        s[i++] = '-';
    s[i] = '\0';
    reverse(s);
}
