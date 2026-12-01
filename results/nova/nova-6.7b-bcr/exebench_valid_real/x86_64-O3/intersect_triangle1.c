int func0(double *a, double *b, double *c, double *d, double *e, double *f,
          double *g, double *h) {
    double x, y, z, t;
    double det = (e[0] * f[1] - e[1] * f[0]);
    if (det > EPS) {
        x = (c[0] * f[1] - c[1] * f[0]) / det;
        y = (c[1] * e[0] - c[0] * e[1]) / det;
        z = (e[1] * d[0] - e[0] * d[1]) / det;
        t = (e[0] * d[1] - e[1] * d[0]) / det;
        if (x >= 0 && x <= 1 && y >= 0 && y <= 1 && z >= 0 && z <= 1 &&
            t >= 0 && t <= 1) {
            *g = x * a[0] + y * b[0] + z * c[0] + t * d[0];
            *h = x * a[1] + y * b[1] + z * c[1] + t * d[1];
            return 1;
        }
    }
    return 0;
}
