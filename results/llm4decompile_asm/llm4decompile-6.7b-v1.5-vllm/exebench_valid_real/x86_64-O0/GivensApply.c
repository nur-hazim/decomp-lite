void sub_116e(double a, double b, double *c, double *d) {
    double e = *c * a + *d * b;
    *d = -*c * b + *d * a;
    *c = e;
}
