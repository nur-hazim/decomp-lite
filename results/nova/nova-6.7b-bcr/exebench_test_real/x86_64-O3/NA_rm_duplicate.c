long long func0(long long a[], long long n) {
    long long i, j, t;
    for (i = 0; i < n - 1; i++) {
        for (j = i + 1; j < n; j++) {
            if (a[i] == a[j]) {
                for (t = j; t < n - 1; t++) {
                    a[t] = a[t + 1];
                }
                n--;
                j--;
            }
        }
    }
    return n;
}
