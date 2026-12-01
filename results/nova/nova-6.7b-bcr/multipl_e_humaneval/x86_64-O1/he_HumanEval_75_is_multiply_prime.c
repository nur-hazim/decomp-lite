bool func0(long long int n) {
    int c = 0;
    for (long long int i = 2; i * i <= n; i++) {
        while (n % i == 0) {
            c++;
            n /= i;
        }
    }
    if (n > 1)
        c++;
    if (c == 3)
        return true;
    return false;
}
