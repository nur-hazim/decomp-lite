 int sub_112e(float *p, int n, float x) {
    int l, u, m;
    if (n == 1) {
        if (x == p[0])
            return 0;
        else
            return -1;
    }
    if (p[0] < p[1]) {
        l = 0;
        u = n;
    } else {
        l = n;
        u = 0;
    }
    while (u - l > 1) {
        m = (u + l) >> 1;
        if ((p[m] < x) == (l == 0))
            l = m;
        else
            u = m;
    }
    if (p[l] == x)
        return l - 1;
    else
        return -1;
}
