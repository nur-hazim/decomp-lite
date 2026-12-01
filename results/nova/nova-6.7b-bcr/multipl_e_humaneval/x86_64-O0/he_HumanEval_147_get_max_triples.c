long long func0(long long n) {
    long long a = n / 3, b = n - a, ans = 0;
    if (a >= 3)
        ans += (a - 1) * a * (2 * a - 1) / 6;
    if (b >= 3)
        ans += (b - 1) * b * (2 * b - 1) / 6;
    return ans;
}
