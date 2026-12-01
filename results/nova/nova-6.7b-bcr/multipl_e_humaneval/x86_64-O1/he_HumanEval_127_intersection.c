char *func0(long long int a, long long int b, long long int x, long long int y) {
    long long int i, j, k, l, m, n;
    if (x > a)
        x = a;
    if (y < b)
        y = b;
    if (x > y)
        return "No";
    k = y - x;
    if (k <= 1)
        return "No";
    for (i = 2; i * i <= k; i++) {
        if (k % i == 0)
            return "No";
    }
    return "Yes";
}
