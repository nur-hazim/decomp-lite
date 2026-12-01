long long func0(long long *a, long long n) {
    long long i, j, k, l, m, ans = 0;
    for (i = 0; i < n; i++) {
        if (a[i] > 0)
            ans++;
        else if (a[i] < 0) {
            m = -a[i];
            l = 0;
            for (j = m; j; j /= 10)
                l += j % 10;
            for (k = m; k > 9; k /= 10)
                ;
            if (l - k > 0)
                ans++;
        }
    }
    return ans;
}
