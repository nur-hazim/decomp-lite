long long func0(long long n) {
    long long i, j, k;
    i = 1;
    j = 1;
    k = 1;
    while (i <= n) {
        k = k * i;
        i++;
    }
    return k;
}
