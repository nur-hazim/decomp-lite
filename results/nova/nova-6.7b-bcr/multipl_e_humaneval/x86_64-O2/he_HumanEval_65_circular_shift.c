char *func0(long long n, long long k) {
    char *res = (char *)malloc(sizeof(char) * 16);
    int i = 0;
    if (n < 0)
        n = -n;
    do {
        res[i++] = n % 10 + '0';
        n /= 10;
    } while (n > 0);
    for (int j = 0; j < i / 2; j++) {
        char tmp = res[j];
        res[j] = res[i - j - 1];
        res[i - j - 1] = tmp;
    }
    return res;
}
