long long func0(long long a[], long long n) {
    long long i, sum = 0;
    for (i = 0; i < n; i++) {
        long long x = a[i];
        if (i % 3 == 0)
            x *= x;
        else if (i % 4 == 0)
            x *= x * x;
        sum += x;
    }
    return sum;
}
