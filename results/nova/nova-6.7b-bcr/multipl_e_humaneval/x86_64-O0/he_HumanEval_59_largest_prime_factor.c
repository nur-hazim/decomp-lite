long long int func0(long long int n) {
    long long int i, j, k, l, m, ans;
    ans = -1;
    while (n % 2 == 0) {
        ans = 2;
        n = n / 2;
    }
    for (i = 3; i * i <= n; i = i + 2) {
        ans = i;
        while (n % i == 0) {
            ans = i;
            n = n / i;
        }
    }
    if (n > 1)
        ans = n;
    return ans;
}
