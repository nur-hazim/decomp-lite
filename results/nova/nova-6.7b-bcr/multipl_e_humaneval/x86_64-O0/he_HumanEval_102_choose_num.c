long long func0(long long m, long long n) {
    if (m > n)
        return -1;
    if (n % 2 == 0)
        return n;
    if (n > m)
        return n - 1;
    return -1;
}
