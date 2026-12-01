void func0(unsigned long n, char s[]) {
    int i, j, c;
    i = 0;
    do {
        c = n % 10;
        n = n / 10;
        s[i] = c + '0';
        i++;
    } while (n > 0);
    s[i] = '\0';
    for (j = 0; j < i; j++) {
        s[j] = s[i - j - 1];
    }
    s[j] = '\0';
}
