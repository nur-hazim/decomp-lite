long long func0(double *a, long long n) {
    long long i, s = 0;
    for (i = 0; i < n; i++) {
        if (a[i] >= 0 && (long long)a[i] == a[i] && (long long)a[i] % 2!= 0)
            s += (long long)a[i] * (long long)a[i];
    }
    return s;
}
