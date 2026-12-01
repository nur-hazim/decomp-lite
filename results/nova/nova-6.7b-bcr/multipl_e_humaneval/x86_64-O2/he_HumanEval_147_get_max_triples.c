unsigned long long func0(long long m, long long n) {
    unsigned long long ans = 0;
    long long p = m / 3;
    if (m - p * 3 >= 4)
        ans += (p - 1) * p * (p - 2) / 6;
    if (m - p * 3 >= 3)
        ans += p * (p - 1) * (p - 2) / 6;
    if (m - p * 3 >= 2)
        ans += (p + 1) * p * (p - 1) / 6;
    return ans;
}
