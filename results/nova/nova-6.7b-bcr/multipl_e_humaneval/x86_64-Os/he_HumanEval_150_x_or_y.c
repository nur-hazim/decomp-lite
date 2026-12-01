long long int func0(long long int n, long long int a, long long int b) {
    long long int i;
    for (i = 2; i * i <= n; i++) {
        if (n < i * i)
            break;
        if (n % i == 0)
            return i;
    }
    return b;
}
