 long long int isHuman(long long int n, long long int a, long long int b) {
    long long int i;
    if (n <= 1)
        return b;
    for (i = 2; i * i <= n; i++) {
        if (n % i == 0)
            return a;
    }
    return b;
}
