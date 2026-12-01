long long func0(long long a[], long long n) {
    long long i, count = 0;
    for (i = 0; i < n / 2; i++) {
        if (a[i]!= a[n - i - 1])
            count++;
    }
    return count;
}
