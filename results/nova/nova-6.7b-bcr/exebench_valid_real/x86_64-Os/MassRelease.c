void func0(double *a, double *b, double *c, double *d) {
    double t;
    while (*a > EPS) {
        if (*b >= EPS) {
            t = min(*a, *b * EPS);
            *d += t;
            *a -= t;
            *b -= t;
        } else {
            t = min(*a, *a * EPS);
            *c += t;
            *a -= t;
            *b = 0;
        }
    }
}
