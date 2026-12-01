int func0(double *p, double *a, double *b, double *c, double *d, double *e,
           double *f, double *g) {
    double x, y, z;

    x = a[0] - b[0];
    y = a[1] - b[1];
    z = a[2] - b[2];
    if (x * x + y * y + z * z > EPS * EPS) {
        x = a[0] * (c[0] - b[0]) + a[1] * (c[1] - b[1]) + a[2] * (c[2] - b[2]);
        y = b[0] * (c[0] - a[0]) + b[1] * (c[1] - a[1]) + b[2] * (c[2] - a[2]);
        z = x * y;
        if (z < 0.0)
            return (0);
    }
    x = c[0] - d[0];
    y = c[1] - d[1];
    z = c[2] - d[2];
    if (x * x + y * y + z * z > EPS * EPS) {
        x = c[0] * (d[0] - c[0]) + c[1] * (d[1] - c[1]) + c[2] * (d[2] - c[2]);
        y = c[0] * (d[0] - a[0]) + c[1] * (d[1] - a[1]) + c[2] * (d[2] - a[2]);
        z = x * y;
        if (z < 0.0)
            return (0);
    }
    x = d[0] - e[0];
    y = d[1] - e[1];
    z = d[2] - e[2];
    if (x * x + y * y + z * z > EPS * EPS) {
        x = d[0] * (e[0] - d[0]) + d[1] * (e[1] - d[1]) + d[2] * (e[2] - d[2]);
        y = d[0] * (d[0] - a[0]) + d[1] * (d[1] - a[1]) + d[2] * (d[2] - a[2]);
        z = x * y;
        if (z < 0.0)
            return (0);
    }
    x = e[0] - f[0];
    y = e[1] - f[1];
    z = e[2] - f[2];
    if (x * x + y * y + z * z > EPS * EPS) {
        x = e[0] * (f[0] - e[0]) + e[1] * (f[1] - e[1]) + e[2] * (f[2] - e[2]);
        y = e[0] * (e[0] - a[0]) + e[1] * (e[1] - a[1]) + e[2] * (e[2] - a[2]);
        z = x * y;
        if (z < 0.0)
            return (0);
    }
    x = f[0] - g[0];
    y = f[1] - g[1];
    z = f[2] - g[2];
    if (x * x + y * y + z * z > EPS * EPS) {
        x = f[0] * (g[0] - f[0]) + f[1] * (g[1] - f[1]) + f[2] * (g[2] - f[2]);
        y = f[0] * (f[0] - a[0]) + f[1] * (f[1] - a[1]) + f[2] * (f[2] - a[2]);
        z = x * y;
        if (z < 0.0)
            return (0);
    }
    x = g[0] - a[0];
    y = g[1] - a[1];
    z = g[2] - a[2];
    if (x * x + y * y + z * z > EPS * EPS) {
        x = g[0] * (a[0] - g[0]) + g[1] * (a[1] - g[1]) + g[2] * (a[2] - g[2]);
        y = g[0] * (g[0] - a[0]) + g[1] * (g[1] - a[1]) + g[2] * (g[2] - a[2]);
        z = x * y;
        if (z < 0.0)
            return (0);
    }
    *p = x * y * z / (x * x + y * y + z * z);
    return (1);
}
