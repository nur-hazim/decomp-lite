long long func0(long long n) {
    long long i, j, k, l, m, c1 = 0, c2 = 0;
    for (i = 1; i <= n; i++) {
        j = i;
        k = 0;
        while (j) {
            k = k * 10 + j % 10;
            j /= 10;
        }
        if (k == i) {
            if (i % 2 == 0)
                c1++;
            else
                c2++;
        }
    }
    return c1 + c2;
}
