void func0(int n, int b, char *str) {
    int i = 0, j = 0;
    while (n) {
        j = n % b;
        n /= b;
        if (j < 0)
            j = -j;
        if (j < 10)
            str[i++] = j + '0';
        else
            str[i++] = j - 10 + 'A';
    }
    str[i] = '\0';
    for (j = 0; j < i / 2; j++) {
        str[i - j - 1] ^= str[j];
        str[j] ^= str[i - j - 1];
        str[i - j - 1] ^= str[j];
    }
}
