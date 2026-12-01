 void sub_112e(double *x, double *y, double *w, int n, double x0, double *ans)
{
    double x1, x2, y1, y2, w1, w2, h, s, t, u, v, z;
    int i;
    x1 = x[0];
    y1 = y[0];
    w1 = w[0];
    z = 0.0;
    for (i = 1; i < n && x0 > x[i]; i++) {
        x2 = x[i];
        y2 = y[i];
        w2 = w[i];
        h = x2 - x1;
        s = (x2 - x0) / h;
        t = (x0 - x1) / h;
        u = s * s * s - s;
        v = t * t * t - t;
        z += h * h * (u * w1 + v * w2) / 6.0 + h * (y1 * u + y2 * v);
        x1 = x2;
        y1 = y2;
        w1 = w2;
    }
    *ans = z;
}
