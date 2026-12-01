long long func0(long long n) {
    long long ans = 0;
    long long x = n / 3;
    ans += x;
    x--;
    if (n > 7) {
        ans += (x * (x - 1) / 2);
    }
    if (n - 2 > 2) {
        ans += (x * (x - 1) / 2);
    }
    return ans;
}
