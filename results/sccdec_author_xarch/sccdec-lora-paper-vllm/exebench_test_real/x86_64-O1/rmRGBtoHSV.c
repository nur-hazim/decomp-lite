 void sub_10f9(float a, float b, float c, float *r, float *g, float *b1) {
    double d, e, f, g1, h, i, j, k, l, m, n, o;
    d = a;
    e = b;
    f = c;
    if (b < a) {
        g1 = b;
        b = a;
        a = g1;
    }
    if (c < b) {
        g1 = c;
        c = b;
        b = g1;
    }
    if (b < a) {
        g1 = b;
        b = a;
        a = g1;
    }
    if (b == 0.0) {
        *r = 0.0;
        *g = 0.0;
        *b1 = 0.0;
        return;
    }
    h = c - a;
    i = h / b;
    if (i == 0.0) {
        *r = 0.0;
        *g = 0.0;
        *b1 = b;
        return;
    }
    j = (b - e) / h;
    k = (b - f) / h;
    if (b == a) {
        l = k - j;
    } else {
        l = j;
    }
    if (b == e) {
        m = k + 1.0;
    } else {
        m = k;
    }
    if (b == f) {
        n = j + 2.0;
    } else {
        n = j;
    }
    o = (l < 0.0) ? (l + 4.0) : l;
    *r = o;
    *g = m;
    *b1 = n;
}
