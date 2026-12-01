long long func0(long long a[], long long n) {
    long long i;
    if (n <= 1)
        return -1;
    for (i = n - 1; i > 0; i--) {
        if (a[i] < a[i - 1])
            return i - 1;
    }
    return -1;
}
