long long func0(long long n) {
    if (n == 1)
        return 1;
    long long i = 2, ans = 18;
    while (i <= n) {
        ans *= 10;
        i++;
    }
    return ans;
}
