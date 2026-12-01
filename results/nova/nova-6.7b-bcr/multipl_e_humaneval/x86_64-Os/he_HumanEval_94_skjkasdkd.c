long long func0(long long a[], long long n) {
    long long i, j, k, l, m, sum = 0;
    for (i = 0; i < n; i++) {
        if (a[i] == 1)
            continue;
        for (j = 3; j * j <= a[i]; j += 2) {
            if (a[i] % j == 0) {
                sum += a[i];
                break;
            }
        }
        if (j * j > a[i]) {
            if (a[i]!= -1)
                sum += a[i];
        }
    }
    return sum;
}
