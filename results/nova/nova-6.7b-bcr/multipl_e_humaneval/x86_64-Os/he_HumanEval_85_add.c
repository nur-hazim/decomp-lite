long long func0(long long a[], long long n) {
    long long i, s;
    for (i = 1, s = 0; i < n; i += 2) {
        if (a[i] % 2 == 0)
            s += a[i];
    }
    return s;
}
