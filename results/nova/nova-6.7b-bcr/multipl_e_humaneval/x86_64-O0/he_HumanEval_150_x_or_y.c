long long int func0(long long int n, long long int ans, long long int i) {
    if (n <= 1) {
        return i;
    }
    for (i = 2; i * i <= n; i++) {
        if (n % i == 0) {
            return i;
        }
    }
    return ans;
}
