 void sub_1160(double *x, double *y, double *z, int n, double x0, double *ans)
{
    double x1, x2, y1, y2, z1, z2, h, hh, hh2, h3, h4, h5, s, t, w;
    int i;
    x1 = x[0];
    y1 = y[0];
    z1 = z[0];
    if (n < 2 || x0 <= x1) {
        *ans = 0.0;
        return;
    }
    s = 0.0;
    for (i = 1; i < n; i++) {
        x2 = x[i];
        if (x2 < x0) {
            h = x2 - x1;
            hh = h / (x2 - x0);
            hh2 = hh * hh;
            h3 = hh * hh2;
            h4 = hh2 * hh;
            h5 = hh2 * h3;
            t = y1 + h * (z1 + h * (0.5 * hh * (y2 - y1) - 0.5 * h3 * (y2 - y1)));
            w = z1 + h * (h * (y1 - y2) + hh * (z2 - z1));
            s += h * (w + h * (t + h * (0.375 * hh2 * (y2 - y1) - 0.75 * h4 * (y2 - y1) + 0.375 * h5 * (y2 - y1))));
            x1 = x2;
            y1 = y2;
            z1 = z2;
        }
        y2 = y[i];
        z2 = z[i];
    }
    *ans = s;
}
