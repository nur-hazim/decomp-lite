int func0(double *y, double *x, double *z, int n, int m, int k,
              double *d) {
    int i, j;
    double a, b, c, e, f, g, h, l, o, p, q, r, s, t, u, v, w;
    double *wk;

    wk = (double *)malloc(sizeof(double) * 2000);

    for (i = 1; i <= 2000; i++) {
        d[i] = 0.0;
    }

    for (i = k; i >= 3; i--) {
        a = y[i] - y[i - 1];
        b = x[i] - x[i - 1];
        c = z[i] - z[i - 1];
        e = a / b;
        f = c / b;
        g = (e - d[i - 1]) / (f - d[i - 1]);
        h = (e - d[i - 2]) / (f - d[i - 2]);
        l = (g - h) / (1.0 + g * h);
        o = (1.0 + g * h) / (1.0 + l * l);
        p = (1.0 + l * l) / (1.0 + g * h);
        q = (1.0 + g * h) / (1.0 + l * l);
        r = (1.0 + l * l) / (1.0 + q * q);
        s = (1.0 + q * q) / (1.0 + g * h);
        t = (1.0 + g * h) / (1.0 + s * s);
        u = (1.0 + s * s) / (1.0 + l * l);
        v = (1.0 + l * l) / (1.0 + t * t);
        w = (1.0 + t * t) / (1.0 + q * q);
        wk[i] = wk[i - 1] + (1.0 / 6.0) * (1.0 + g * h) * (1.0 + g * h) /
                            (1.0 + p * p) *
                            (1.0 + q * q) / (1.0 + r * r) * (1.0 + u * u) /
                            (1.0 + v * v) * (1.0 + w * w);
    }

    for (i = k; i >= 1; i--) {
        d[i] = wk[i] + wk[i + 1];
    }

    return 0;
}
