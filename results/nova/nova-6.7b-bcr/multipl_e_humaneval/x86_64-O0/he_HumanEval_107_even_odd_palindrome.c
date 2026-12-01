struct pair func0(long long int n) {
    long long int i, j, k, l, m, x, y;
    struct pair p;
    x = 0;
    y = 0;
    for (i = 1; i <= n; i++) {
        l = i;
        m = 0;
        k = i;
        while (k > 0) {
            m = m * 10 + k % 10;
            k = k / 10;
        }
        if (l == m) {
            if (l % 2 == 0)
                x++;
            else
                y++;
        }
    }
    p.even = x;
    p.odd = y;
    return p;
}
