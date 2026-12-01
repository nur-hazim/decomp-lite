long long func0(long long n) {
    long long i, j, k, l, m, p, q, r, s, t;
    i = 1;
    j = 0;
    while (j < n) {
        i = i + j;
        if (i > 1 && (isprime(i) == 0)) {
            j++;
        }
    }
    return i;
}
