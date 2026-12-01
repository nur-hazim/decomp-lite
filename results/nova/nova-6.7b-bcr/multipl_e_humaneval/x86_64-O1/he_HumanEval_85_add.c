long long func0(long long *a, long long n) {
    long long sum = 0;
    for (int i = 1; i < n; i += 2) {
        if (a[i] % 2 == 0)
            sum += a[i];
    }
    return sum;
}
