long long func0(long long *a, long long n) {
    long long i, j, k, l, m, ans = 0;
    for (i = 0; i < n; i++) {
        if (a[i] > 1) {
            if (a[i] == 2 || a[i] == 3)
                ans++;
            else if (a[i] % 2 == 0) {
                if (a[i] % 4 == 0)
                    ans++;
            } else if (a[i] % 3 == 0)
                ans++;
            else {
                for (j = 5; j * j <= a[i]; j += 6) {
                    if (a[i] % j == 0 || a[i] % (j + 2) == 0) {
                        ans++;
                        break;
                    }
                }
            }
        }
    }
    for (i = 0; i < ans; i++) {
        k = ans;
        while (k > 0) {
            ans += k % 10;
            k /= 10;
        }
    }
    return ans;
}
