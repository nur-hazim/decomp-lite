 float sub_112c(float x, float y, float *p, int n) {
    double a, b, c, d, e, f, g, h, i, j, k, l, m, o, p1, q, r, s, t, u, v, w, x1, y1;
    if (x < -1.0)
        x = 0.0;
    if (x > 1.0)
        x = 1.0;
    if (y < -1.0)
        y = 0.0;
    if (y > 1.0)
        y = 1.0;
    if (x == 0.0) {
        if (y == 0.0)
            return p[0];
        if (y == 1.0)
            return p[1];
        return p[2];
    }
    if (x == 1.0) {
        if (y == 0.0)
            return p[3];
        if (y == 1.0)
            return p[4];
        return p[5];
    }
    if (n > 0) {
        a = p[0];
        b = p[1];
        c = p[2];
        d = p[3];
        e = p[4];
        f = p[5];
        g = p[6];
        h = p[7];
        i = p[8];
        j = p[9];
        k = p[10];
        l = p[11];
        m = p[12];
        o = p[13];
        p1 = p[14];
        q = p[15];
        r = p[16];
        s = p[17];
        t = p[18];
        u = p[19];
        v = p[20];
        w = p[21];
        x1 = p[22];
        y1 = p[23];
    } else {
        a = p[1];
        b = p[0];
        c = p[3];
        d = p[2];
        e = p[5];
        f = p[4];
        g = p[7];
        h = p[6];
        i = p[9];
        j = p[8];
        k = p[11];
        l = p[10];
        m = p[13];
        o = p[12];
        p1 = p[15];
        q = p[14];
        r = p[17];
        s = p[16];
        t = p[19];
        u = p[18];
        v = p[21];
        w = p[20];
        x1 = p[23];
        y1 = p[22];
    }
    if (y <= (1.0 - x)) {
        return a + (b - a) * (1.0 - y) / (1.0 - x);
    }
    if (y >= (1.0 + x)) {
        return c + (d - c) * (y - 1.0) / (1.0 - x);
    }
    return e + (f - e) * (y - x) / (2.0 * x);
}
