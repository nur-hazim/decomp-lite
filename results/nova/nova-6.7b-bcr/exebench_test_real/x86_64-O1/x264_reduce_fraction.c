void func0(int *a, int *b) {
    int t, m, n;
    m = *a;
    n = *b;
    while (m && n) {
        t = m % n;
        m = n;
        n = t;
    }
    *a = *a / m;
    *b = *b / m;
}
