long long func0(long long *a, long long n) {
    long long max = -1;
    for (long long i = n - 1; i > 0; i--) {
        if (a[i] > a[i - 1]) {
            max = i;
            break;
        }
    }
    return max;
}
