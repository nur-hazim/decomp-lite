long long func0(long long *a, long long n) {
    long long i, j, k, l, m, ans = 0;
    for (i = 0; i < n; i++) {
        if (a[i] > 1) {
            if (a[i] == 2 || a[i] == 3)
                ans++;
            else if (a[i] % 2 == 0 && a[i] % 3!= 0)
                ans++;
            else if (a[i] % 3 == 0 && a[i] % 6!= 0)
                ans++;
            else if (a[i] % 6 == 0 && a[i] % 9!= 0)
                ans++;
            else if (a[i] % 9 == 0 && a[i] % 12!= 0)
                ans++;
            else if (a[i] % 12 == 0 && a[i] % 15!= 0)
                ans++;
            else if (a[i] % 15 == 0 && a[i] % 18!= 0)
                ans++;
            else if (a[i] % 18 == 0 && a[i] % 21!= 0)
                ans++;
            else if (a[i] % 21 == 0 && a[i] % 24!= 0)
                ans++;
            else if (a[i] % 24 == 0)
                ans++;
        }
    }
    for (i = 0; i < n; i++) {
        if (a[i] > 0) {
            k = a[i];
            while (k > 0) {
                ans += k % 10;
                k /= 10;
            }
        }
    }
    return ans;
}
