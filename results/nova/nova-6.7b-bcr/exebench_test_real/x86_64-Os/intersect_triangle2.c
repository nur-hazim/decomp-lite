int func0(double *p, double *a, double *b, double *c, double *d, double *e,
           double *f, double *g) {
    double x, y, z, t;
    double *h, *i, *j;

    x = a[0] - b[0];
    y = a[1] - b[1];
    z = a[2] - b[2];
    t = a[3] - b[3];

    h = &a[1];
    i = &b[1];
    j = &c[1];

    do {
        x = x * *h - *i * y;
        y = y * *h - *i * z;
        z = z * *h - *i * t;
        t = t * *h - *i * *j;
        i++;
        j++;
        h++;
    } while (x < -EPSILON || x > EPSILON || y < -EPSILON || y > EPSILON ||
             z < -EPSILON || z > EPSILON || t < -EPSILON || t > EPSILON);

    *g = (x * *h - *i * y) * (1.0 / (x * e[0] + y * e[1] + z * e[2] + t * e[3]));
    *h = x;
    *i = y;
    *j = z;
    return (1);
}
