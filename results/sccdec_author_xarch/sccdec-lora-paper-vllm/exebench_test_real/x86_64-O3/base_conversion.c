 void itoa(int n, int b, char s[]) {
    int i, j, sign;
    if ((sign = n) < 0)
        n = -n;
    i = 0;
    do {
        j = n % b;
        n = n / b;
        if (j < 0)
            j = -j;
        s[i++] = (j <= 9) ? (j + '0') : (j + 'A' - 10);
    } while (n != 0);
    if (sign < 0)
        s[i++] = '-';
    s[i] = '\0';
    for (j = 0; j < i / 2; j++) {
        s[j] ^= s[i - j - 1];
        s[i - j - 1] ^= s[j];
        s[j] ^= s[i - j - 1];
    }
}
