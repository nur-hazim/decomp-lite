long long func0(long long *a, long long n) {
    long long i, s = 0;
    for (i = 0; i < n; i++) {
        long long x = (long long)round(a[i]);
        s += x * x;
    }
    return s;
}
