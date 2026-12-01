long long int func0(long long int n) {
    long long int p = 1;
    while (n > 0) {
        if (n % 10 % 2)
            p *= n % 10;
        n /= 10;
    }
    if (p == 1)
        return 0;
    return p;
}
