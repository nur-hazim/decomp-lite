 void sub_112c(double *x, double *y, double *w, int n, double a, double *ans)
{
    int i;
    double s, t, u, v, h, hh, b, bb, bbb, c, cc, d, e, f, g, z;
    s = 0.0;
    for (i = 1; i < n; i++) {
        if (x[i - 1] > a)
            break;
    }
    if (i >= n) {
        *ans = s;
        return;
    }
    b = (x[i] - a) / (x[i] - x[i - 1]);
    c = y[i - 1] * (1.0 - b) * (1.0 - b);
    d = y[i] * b * b;
    e = w[i - 1] * (1.0 - b) * (1.0 - b) * (3.0 - 2.0 * b);
    f = w[i] * b * b * b;
    g = (c - d) / (x[i] - x[i - 1]);
    h = g * g;
    hh = 0.5 * h;
    bb = 0.5 + hh;
    bbb = bb - h;
    z = b * w[i - 1];
    t = c * (bb - hh) + d * bbb + z * (f - e);
    u = y[i - 1] * (bbb - h) + y[i] * bb + z * (e - f);
    s += t * (x[i] - x[i - 1]);
    }
    *ans = s;
}
