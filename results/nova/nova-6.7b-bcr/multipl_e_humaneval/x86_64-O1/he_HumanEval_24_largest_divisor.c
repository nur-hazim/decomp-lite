long long int func0(long long int n) {
    long long int i, j, k, l, m, x = 0;
    if (n <= 1)
        return 0;
    for (i = 2; i * i <= n; i++) {
        if (n % i == 0) {
            x = 1;
            break;
        }
    }
    if (x == 1)
        return n / i;
    else
        return 1;
}
