long long *func0(long long n) {
    if (n <= 0) {
        long long *arr = NULL;
        return arr;
    }
    long long *arr = (long long *)malloc(n * sizeof(long long));
    if (arr == NULL) {
        n = 0;
        return arr;
    }
    for (long long i = 1; i <= n; i++) {
        if (i % 2 == 0) {
            long long sum = 1;
            for (long long j = 1; j <= i; j++) {
                sum *= j;
            }
            arr[i - 1] = sum;
        } else {
            long long sum = (i * (i + 1)) / 2;
            arr[i - 1] = sum;
        }
    }
    return arr;
}
