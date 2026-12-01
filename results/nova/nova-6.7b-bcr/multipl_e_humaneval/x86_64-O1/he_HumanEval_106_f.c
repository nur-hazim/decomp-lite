long long func0(long long n) {
    long long *arr = NULL;
    long long i, j;
    long long result = 0;

    if (n <= 0)
        return 0;

    arr = (long long *)malloc(sizeof(long long) * n);
    if (arr == NULL)
        return 0;

    for (i = 1; i <= n; i++) {
        if (i % 2 == 0)
            arr[i - 1] = i * (i + 1) / 2;
        else
            arr[i - 1] = power(i, i + 1);
    }

    for (j = 0; j < n; j++)
        result += arr[j];

    return result;
}
