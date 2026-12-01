long long func0(long long *arr, long long n) {
    long long i, sum = 0;
    for (i = 0; i < n; i++) {
        if (i % 4 == 0)
            sum += arr[i] * arr[i];
        else if (i % 4 == 0)
            sum += arr[i] * arr[i] * arr[i];
    }
    return sum;
}
