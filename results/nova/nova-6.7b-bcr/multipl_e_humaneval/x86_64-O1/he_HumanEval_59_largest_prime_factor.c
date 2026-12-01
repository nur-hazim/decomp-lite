long long func0(long long n) {
    long long i;
    if (n % 2 == 0) {
        n /= 2;
        while (n % 2 == 0)
            n /= 2;
    }
    for (i = 3; i * i <= n; i += 2) {
        while (n % i == 0) {
            n /= i;
            while (n % 2 == 0)
                n /= 2;
        }
    }
    if (n > 1)
        return n;
    return -1;
}
