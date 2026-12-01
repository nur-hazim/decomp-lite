void func0(double *a, double *b, double *c, double *d) {
    double t;
    while (*a > EPS) {
        if (*b < EPS) {
            t = *a * 0.25;
            if (t > *a - EPS)
                *d += t, *a -= t;
            else
                *d += *a - EPS, *a -= *a - EPS;
        } else if (*b < *a * 0.5) {
            t = *b * 0.5;
            if (t > *b - EPS)
                *c += t, *b -= t;
            else
                *c += *b - EPS, *b -= *b - EPS;
        } else {
            t = *a;
            if (t > *a - EPS)
                *d += t, *a -= t;
            else
                *d += *a - EPS, *a -= *a - EPS;
            *b = 0;
        }
    }
}
