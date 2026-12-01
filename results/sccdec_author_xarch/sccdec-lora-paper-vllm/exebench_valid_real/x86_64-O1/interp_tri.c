 float sub_112e(float x, float y, float *p, int n) {
    double a, b, c, d, e, f, g, h;
    if (x < 0.0)
        x = 0.0;
    if (x > 1.0)
        x = 1.0;
    if (y < 0.0)
        y = 0.0;
    if (y > 1.0)
        y = 1.0;
    if (x == 0.0)
        return p[0];
    if (x == 1.0)
        return p[1];
    if (y == 0.0)
        return p[2];
    if (y == 1.0)
        return p[3];
    if (x < 0.0)
        x = 0.0;
    if (x > 1.0)
        x = 1.0;
    if (y < 0.0)
        y = 0.0;
    if (y > 1.0)
        y = 1.0;
    if (n > 0) {
        a = p[0];
        b = p[1];
        c = p[3];
        d = p[2];
    } else {
        a = p[2];
        b = p[3];
        c = p[1];
        d = p[0];
    }
    if (x <= 0.0)
        return a;
    if (x >= 1.0)
        return b;
    if (y <= 0.0)
        return a;
    if (y >= 1.0)
        return b;
    e = (1.0 - x) * (d - a) + a;
    f = (1.0 - x) * (c - b) + b;
    g = (1.0 - y) * (f - e) + e;
    h = (1.0 - y) * (b - a) + a;
    return (1.0 - x) * (g - h) + h;
}
