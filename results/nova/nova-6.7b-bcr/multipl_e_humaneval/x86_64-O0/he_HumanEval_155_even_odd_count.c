struct Pair func0(long long int n) {
    struct Pair ans = {0, 0};
    if (n == 0) {
        ans.even = 1;
        return ans;
    }
    if (n < 0)
        n = -n;
    while (n) {
        long long int digit = n % 10;
        if (digit % 2 == 0)
            ans.even++;
        else
            ans.odd++;
        n /= 10;
    }
    return ans;
}
