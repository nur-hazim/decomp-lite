 int sub_1160(float *p, int n, float x) {
    int l, u, m;
    float v;
    if (n == 1) {
        if (p[0] == x)
            return 0;
        else
            return -1;
    }
    l = 0;
    u = n;
    v = p[n - 1];
    if (x < v) {
        u = 0;
    } else {
        l = n;
    }
    while (u - l > 1) {
        m = (u + l) >> 1;
        if (x < p[m])
            u = m;
        else if (x == p[m])
            l = m;
        else
            l = m;
    }
    if (p[l] == x)
        return l;
    else
        return l - 1;
}
