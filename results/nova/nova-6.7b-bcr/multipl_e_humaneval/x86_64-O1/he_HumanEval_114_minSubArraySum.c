long long func0(long long *a, long long n) {
    long long i, max = 0, sum = a[0];
    if (n == 0)
        return 0;
    for (i = 1; i < n; i++) {
        if (sum > 0)
            sum += a[i];
        else
            sum = a[i];
        if (sum > max)
            max = sum;
    }
    return max;
}
