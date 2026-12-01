void func0(double *a, double *b, double *c, double *d) {
    double t;

    if (*a > (t = (1.0 / 3.0) * 24.0)) {
        if (*b < (t = *a * 0.25)) {
            *d += t;
            *a -= t;
            *b -= t;
        }
        if (*a < (t = (1.0 / 3.0) * 24.0)) {
            *c += t;
            *a -= t;
        }
    } else {
        if (*b < (t = min(*a, 1.0 / 3.0 * 24.0))) {
            *d += t;
            *a -= t;
            *b -= t;
        }
    }
}
