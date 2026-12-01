int func0(double *p, double *a, double *b, double *c, double *d, double *e,
           double *f, double *g) {
    double x, y, z;
    double t;

    x = b[0] - a[0];
    y = b[1] - a[1];
    z = b[2] - a[2];
    t = x * (c[0] - a[0]) + y * (c[1] - a[1]) + z * (c[2] - a[2]);
    if (t > -EPSILON && t < EPSILON) {
        return 0;
    }
    x = c[0] - b[0];
    y = c[1] - b[1];
    z = c[2] - b[2];
    t = x * (d[0] - b[0]) + y * (d[1] - b[1]) + z * (d[2] - b[2]);
    if (t > -EPSILON && t < EPSILON) {
        return 0;
    }
    x = d[0] - c[0];
    y = d[1] - c[1];
    z = d[2] - c[2];
    t = x * (e[0] - c[0]) + y * (e[1] - c[1]) + z * (e[2] - c[2]);
    if (t > -EPSILON && t < EPSILON) {
        return 0;
    }
    x = e[0] - d[0];
    y = e[1] - d[1];
    z = e[2] - d[2];
    t = x * (f[0] - d[0]) + y * (f[1] - d[1]) + z * (f[2] - d[2]);
    if (t > -EPSILON && t < EPSILON) {
        return 0;
    }
    x = f[0] - e[0];
    y = f[1] - e[1];
    z = f[2] - e[2];
    t = x * (g[0] - e[0]) + y * (g[1] - e[1]) + z * (g[2] - e[2]);
    if (t > -EPSILON && t < EPSILON) {
        return 0;
    }
    *p = (x * y + y * z + z * x) / (2 * t);
    *a = (x * x + y * y + z * z) / (2 * t);
    *b = (x * y + y * z + z * x) / (2 * t);
    if (*p >= 0 && *p <= 1 && *a >= 0 && *a <= 1 && *b >= 0 && *b <= 1) {
        return 1;
    }
    return 0;
}
