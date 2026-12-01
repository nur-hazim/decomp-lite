int func0(long long int *a, long long int x, long long int n) {
    long long int i = 0;
    for (i = 0; i < n; i++) {
        if (a[i] > x) {
            a[i] = x;
        }
    }
    return 0;
}
