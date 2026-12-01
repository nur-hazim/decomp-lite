struct result func0(long long int n) {
    long long int i, j, k, l, m, o, p;
    struct result ans;
    ans.odd = 0;
    ans.even = 0;
    for (i = 1; i <= n; i++) {
        j = i;
        while (j > 0) {
            k = j % 10;
            j = j / 10;
            if (k % 2 == 0)
                ans.even++;
            else
                ans.odd++;
        }
        if (i % 2 == 0)
            ans.even++;
        else
            ans.odd++;
    }
    return ans;
}
