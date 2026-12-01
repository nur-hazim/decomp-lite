uchar *sub_1139(uchar *a1, Assistant_stack a2, Assistant_stack a3) {
    int i, j, k, l, m, n, o, p, q, r, s, t, u, v, w, x, y, z;
    uchar *b;
    uchar *c;
    uchar *d;
    uchar *e;
    uchar *f;
    uchar *g;
    uchar *h;
    uchar *i1;
    uchar *j1;
    uchar *k1;
    uchar *l1;
    uchar *m1;
    uchar *n1;
    uchar *o1;
    uchar *p1;
    uchar *q1;
    uchar *r1;
    uchar *s1;
    uchar *t1;
    uchar *u1;
    uchar *v1;
    uchar *w1;
    uchar *x1;
    uchar *y1;
    uchar *z1;
    y = a2.idx;
    z = -1;
    w = -1;
    for (x = 0; x < y; x++) {
        for (v = 0; v < y; v++) {
            if (a1[x].data[v] == 1) {
                z = x;
                w = v;
                goto _L;
            }
        }
    }
_L:
    if (z == -1) {
        return (uchar *)-1;
    }
    b = (uchar *)-1;
    c = (uchar *)-1;
    d = (uchar *)1;
    e = (uchar *)0;
    f = (uchar *)0;
    g = (uchar *)0;
    h = (uchar *)0;
    i = -1;
    j = (uchar)1;
    for (k = 0; k < 4; k++) {
        l = z + c[k];
        m = w + g[k];
        if (l >= 0 && l < y && m >= 0 && m < y) {
            n = a1[l].data[m];
            if (b == (uchar *)-1 || n < b) {
                b = n;
            }
        }
    }
    o1 = a3.data;
    p1 = (uchar *)malloc(a3.size * sizeof(uchar));
    if (p1 == NULL) {
        return p1;
    }
    for (q = 0; q < a3.size; q++) {
        if (q % 2 == 0) {
            p1[q] = 1;
        } else {
            p1[q] = b;
        }
    }
    return p1;
}
