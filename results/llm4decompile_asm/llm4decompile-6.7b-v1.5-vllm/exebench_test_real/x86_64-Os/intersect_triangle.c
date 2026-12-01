int sub_10f9(double *a, double *b, double *c, double *d, double *e, double *f, double *g, double *h) {

    double a1 = b[1] - c[1];
    double a2 = b[2] - c[2];
    double b1 = d[1] - c[1];
    double b2 = d[2] - c[2];
    double c1 = e[1] - c[1];
    double c2 = e[2] - c[2];
    double r = a1 * b2 - a2 * b1;
    double s = a1 * c2 - a2 * c1;
    double t = b1 * c2 - b2 * c1;

    if (r > -0.00000001 && r < 0.00000001) {
        return 0;
    }

    double id = 1.0 / r;
    double d1 = a[1] - c[1];
    double d2 = a[2] - c[2];
    double u = d1 * b2 - d2 * b1;
    double v = d1 * c2 - d2 * c1;

    double w1 = u * a1 - v * a2;
    double w2 = v * b1 - u * b2;
    double w3 = v * c1 - u * c2;

    if (w1 < 0.0 || w1 > id) {
        return 0;
    }

    if (w2 < 0.0 || w2 > id) {
        return 0;
    }

    if (w3 < 0.0 || (w1 + w2) > id) {
        return 0;
    }

    *f = id * (a1 * u + a2 * v);
    *g = id * (b1 * u + b2 * v);
    *h = id * (c1 * u + c2 * v);

    return 1;
}
