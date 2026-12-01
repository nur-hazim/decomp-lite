bool func0(long long int n) {
    int c = 0;
    for (long long int i = 2; i * i <= n; i++) {
        if (n % i == 0) {
            c++;
            while (n % i == 0)
                n /= i;
        }
    }
    if (n - 1 > 0)
        c++;
    if (c == 3)
        return true;
    return false;
}
