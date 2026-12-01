long long func0(long long n) {
    long long ans = 1;
    bool flag = false;
    if (n == 0)
        return 0;
    while (n > 0) {
        if (n % 2 == 1) {
            ans *= (n % 10);
            flag = true;
        }
        n /= 10;
    }
    if (flag)
        return ans;
    else
        return 0;
}
