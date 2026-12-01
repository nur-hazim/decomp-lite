long long func0(long long a[], long long n) {
    long long i, j, t;
    for (i = 1; i <= n - 1; i++) {
        t = a[i];
        for (j = 0; j < i; j++) {
            if (a[j] == t)
                break;
        }
        if (j == i) {
            a[i - 1] = a[n - 1];
            n--;
            i--;
        }
    }
    return n;
}
