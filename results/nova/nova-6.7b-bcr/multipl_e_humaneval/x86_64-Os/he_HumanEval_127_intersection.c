char *func0(long long int a, long long int b, long long int x, long long int y) {
    long long int i, j;
    i = max(a, x);
    j = min(b, y);
    if (j - i < 2)
        return "NO";
    for (long long int k = 2; k * k <= j - i; k++) {
        if ((j - i) % k == 0)
            return "YES";
    }
    return "NO";
}
