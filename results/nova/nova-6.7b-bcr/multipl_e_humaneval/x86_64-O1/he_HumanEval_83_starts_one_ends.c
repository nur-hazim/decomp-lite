long long func0(long long n) {
    if (n == 1)
        return 1;
    long long ans = 18;
    for (long long i = 2; i < n; i++) {
        ans *= 10;
    }
    return ans;
}
