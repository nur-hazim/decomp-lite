int func0(unsigned long long n) {
    if (n == 0)
        return 0;
    unsigned long long i, j;
    i = j = 2;
    while (i * i <= n) {
        if (n % i == 0)
            return 0;
        i++;
    }
    return 1;
}
