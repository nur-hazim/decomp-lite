long long func0(long long *a, long long n) {
    long long i, j, k, l, m, ans = 0;
    for (i = 0; i < n; i++) {
        if (a[i] > 0)
            ans++;
        else if (a[i] < 0) {
            m = -a[i];
            k = 0;
            while (m > 0) {
                k += m % 10;
                m /= 10;
            }
            if (a[i]!= 0)
                ans++;
            if (k > -a[i])
                ans++;
        } else {
            ans++;
        }
    }
    return ans;
}
