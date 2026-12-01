 int sub_112c(float *p, int n, float x) {
    int l, r, m;
    float v;
    if (n == 1) {
        if (p[0] == x)
            return 0;
        else
            return 1;
    }
    l = 0;
    r = n;
    v = p[0];
    if (v < p[1]) {
        l = 1;
        r = 0;
    }
    while (r - l > 1) {
        m = (l + r) >> 1;
        if (p[m] <= x)
            l = m;
        else
            r = m;
    }
    if (p[l] == x)
        return l - 1;
    else
        return l;
}
