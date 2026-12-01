bool func0(long long int n) {
    if (n < 8)
        return false;
    long long int i, j;
    i = 0;
    for (j = 2; j * j <= n; j++) {
        while (n % j == 0) {
            i++;
            n /= j;
        }
    }
    if (n > 1)
        i++;
    if (i == 3)
        return true;
    return false;
}
