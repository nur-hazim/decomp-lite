long long func0(long long *a, long long n) {
    long long i, sum = 0;
    for (i = 0; i < n; i++) {
        if (i % 4 == 0)
            sum += a[i] * a[i];
        else if ((i % 4) == 2)
            sum += a[i] * a[i] * a[i];
    }
    return sum;
}
