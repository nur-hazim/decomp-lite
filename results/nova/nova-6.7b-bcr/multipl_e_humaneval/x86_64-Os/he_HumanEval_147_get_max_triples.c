long long func0(long long n) {
    long long k = (n + 1) / 3;
    long long ans = 0;
    if (n >= 8)
        ans += (k - 1) * k * (2 * k - 1) / 6;
    if (n >= 3)
        ans += (k - 1) * k * (2 * k - 1) / 6;
    return ans;
}
