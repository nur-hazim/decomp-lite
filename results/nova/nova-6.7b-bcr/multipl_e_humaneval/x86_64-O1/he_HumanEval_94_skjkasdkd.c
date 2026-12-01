long long func0(long long *a, long long n) {
    long long i, j, sum = 0;
    for (i = 0; i < n; i++) {
        if (is_prime(a[i]) == 1)
            sum += a[i];
    }
    return sum;
}
