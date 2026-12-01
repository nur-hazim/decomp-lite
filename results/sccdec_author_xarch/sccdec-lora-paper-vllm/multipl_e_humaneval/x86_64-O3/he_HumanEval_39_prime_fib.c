ull isPrime(ull n) {
    ull i, j, k, m;
    if (n <= 0) return 0;
    if (n == 1) return 1;
    if (n % 2 == 0) return 0;
    if (n < 4) return 1;
    if (n % 3 == 0) return 0;
    if (n < 9) return 1;
    if (n % 5 == 0) return 0;
    if (n < 25) return 1;
    i = 7;
    m = (ull)sqrt(n) + 1;
    while (i <= m) {
        if (n % i == 0) return 0;
        if (n % (i + 4) == 0) return 0;
        if (n % (i + 6) == 0) return 0;
        if (n % (i + 10) == 0) return 0;
        if (n % (i + 12) == 0) return 0;
        if (n % (i + 16) == 0) return 0;
        if (n % (i + 22) == 0) return 0;
        if (n % (i + 24) == 0) return 0;
        i += 30;
    }
    return 1;
}
