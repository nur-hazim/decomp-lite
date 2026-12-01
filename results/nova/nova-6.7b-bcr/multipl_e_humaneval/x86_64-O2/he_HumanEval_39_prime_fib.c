long long func0(long long n) {
    long long i, j, k, l, m, p, q, r, s, t;
    i = j = k = l = m = p = q = r = s = t = 0;
    for (i = 1; i <= n; i++) {
        s = s + f(t);
        if (s > 24) {
            for (j = 5; j * j <= s; j = j + 6) {
                if (s % j == 0 || s % (j + 2) == 0) {
                    break;
                }
            }
        }
        t = s;
    }
    return s;
}
