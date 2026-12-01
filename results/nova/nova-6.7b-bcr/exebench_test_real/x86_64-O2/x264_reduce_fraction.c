void func0(int *a, int *b) {
    int t, m, n;
    m = *a;
    n = *b;
    while (m && n) {
        if (m > n)
            m %= n;
        else
            n %= m;
    }
    t = m + n;
    *a /= t;
    *b /= t;
}
