void func0(int n, int b, char *str) {
    int i = 0, j = 0;
    while (n) {
        int r = n % b;
        n /= b;
        if (r < 0)
            r = -r;
        str[i++] = (r > 9)? (r - 10) + 'A' : r + '0';
    }
    str[i] = '\0';
    for (j = 0; j < i / 2; j++) {
        str[i - j - 1] ^= str[j];
        str[j] ^= str[i - j - 1];
        str[i - j - 1] ^= str[j];
    }
}
