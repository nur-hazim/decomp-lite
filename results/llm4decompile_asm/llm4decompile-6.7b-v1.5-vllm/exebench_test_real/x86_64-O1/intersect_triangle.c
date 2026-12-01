int sub_10f9(double *a, double *b, double *c, double *d, double *e, double *f, double *g, double *h) {

    double x = d[0] - c[0];
    double y = d[1] - c[1];
    double z = d[2] - c[2];
    double x1 = e[0] - c[0];
    double y1 = e[1] - c[1];
    double z1 = e[2] - c[2];
    double x2 = b[0];
    double y2 = b[1];
    double z2 = b[2];
    double x3 = x1 * y2 - y1 * x2;
    double y3 = y1 * z2 - z1 * y2;
    double z3 = z1 * x2 - x1 * z2;
    double d1 = x * x3 + y * y3 + z * z3;
    if (d1 > 1e-10 || d1 < -1e-10) {
        double d2 = 1.0 / d1;
        double x4 = a[0] - c[0];
        double y4 = a[1] - c[1];
        double z4 = a[2] - c[2];
        double x5 = x4 * x3 + y4 * x2 + z4 * x;
        double y5 = x4 * y3 + y4 * y2 + z4 * y;
        double z5 = x4 * z3 + y4 * z2 + z4 * z;
        *h = x5 * d2;
        if (*h < 0.0 || *h > 1.0) {
            return 0;
        }
        double x6 = x4 * x3 + y4 * y2 + z4 * z;
        double y6 = x4 * y3 + y4 * z2 - z4 * y;
        double z6 = x4 * z3 - y4 * x2 + z4 * x;
        *g = x6 * d2;
        if (*g < 0.0 || *g > 1.0) {
            return 0;
        }
        *f = x5 + x6;
        if (*f < 0.0 || *f > 1.0) {
            return 0;
        }
        return 1;
    }
    return 0;
}
