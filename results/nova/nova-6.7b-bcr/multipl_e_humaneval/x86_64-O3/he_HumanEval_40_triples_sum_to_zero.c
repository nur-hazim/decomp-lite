static int func0(long long *a, long long n) {
    long long i, j, k, t;
    if (n <= 2)
        return 0;
    for (i = 0; i < n; i++) {
        for (j = i + 1; j < n; j++) {
            if (a[i] > a[j]) {
                t = a[i];
                a[i] = a[j];
                a[j] = t;
            }
        }
    }
    for (i = 0; i < n - 2; i++) {
        k = a[i] + a[i + 1] + a[i + 2];
        if (k == 0)
            return 1;
        if (k < 0)
            continue;
        for (j = i + 2; j < n; j++) {
            if (a[i] + a[i + 1] + a[j] == 0)
                return 1;
            if (a[i] + a[i + 1] + a[j] < 0)
                continue;
            break;
        }
    }
    return 0;
}
