long long func0(double *a, long long n) {
    long long i, s = 0;
    for (i = 0; i < n; i++) {
        if (a[i] >= 0) {
            long long x = (long long)a[i];
            if (x == a[i] && x % 2 == 1)
                s += x * x;
        }
    }
    return s;
}
