long long int func0(long long int n) {
    if (n == 1)
        return 1;
    long long int i, p = 18;
    for (i = 2; i < n; i++)
        p *= 10;
    return p;
}
