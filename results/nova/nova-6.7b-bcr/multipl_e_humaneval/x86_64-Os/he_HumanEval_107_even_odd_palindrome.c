long long func0(long long n) {
    long long i, j, k, l, m, c = 0, d = 0;
    for (i = 1; i <= n; i++) {
        j = i;
        k = 0;
        while (j) {
            l = j % 10;
            k = k * 10 + l;
            j = j / 10;
        }
        if (k == i && i % 2!= 0)
            c++;
        else
            d++;
    }
    return c;
}
