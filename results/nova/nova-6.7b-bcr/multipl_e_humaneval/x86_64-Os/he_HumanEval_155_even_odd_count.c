struct ll func0(long long int n) {
    struct ll ans = {0, 0};
    if (n == 0) {
        ans.one = 1;
        return ans;
    }
    if (n < 0)
        n = -n;
    while (n > 0) {
        if (n % 2 == 0)
            ans.zero++;
        else
            ans.one++;
        n /= 10;
    }
    return ans;
}
