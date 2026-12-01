void func0(double *a, double b, double c, int *n) {
    double d, e, f;

    d = c;
    e = c;
    f = c;
    while (d < b) {
        d += c;
    }
    while (e > 0) {
        e -= c;
    }
    while (f!= d) {
        if (d < b) {
            d += c;
        } else {
            *n += 1;
        }
    }
    while (e > 0) {
        if (e > b) {
            e -= c;
        }
    }
    while (f!= e) {
        if (e > b) {
            e -= c;
        } else {
            *n += 1;
        }
    }
}
