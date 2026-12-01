long long func0(long long a[1000000]) {
    long long i, j, k, l, m, n, p, q, r, sum, sum1;
    if (a[0] == 0)
        return 0;
    sum = a[0];
    sum1 = a[0];
    for (i = 1; i < a[0]; i++) {
        k = a[i];
        if (sum1 > 0)
            sum1 = sum1 + k;
        else
            sum1 = k;
        if (sum1 > sum)
            sum = sum1;
    }
    return sum;
}
