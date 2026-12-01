int func0(double *p, double *a, double *b, double *c, double *d, double *e,
           double *f, double *g) {
    double x, y, z, t;
    int i;

    for (i = 0; i < N; i++) {
        x = a[i] - b[i];
        y = c[i] - d[i];
        z = e[i] - f[i];
        t = g[i] - h[i];
        if (x * x + y * y + z * z + t * t < epsilon)
            continue;
        x = a[i] * b[i] * c[i] * d[i];
        y = e[i] * f[i] * g[i] * h[i];
        z = x * x + y * y;
        if (z < epsilon)
            continue;
        x = x * x + y * y;
        y = x * x + z * z;
        if (y < epsilon)
            continue;
        x = x * x + y * y;
        y = x * x + z * z;
        if (y < epsilon)
            continue;
        *g = x * x + y * y;
        *f = *f * *g;
        *e = *e * *g;
    }
    return 1;
}
