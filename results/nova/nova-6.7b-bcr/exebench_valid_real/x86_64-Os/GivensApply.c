void func0(double *a, double *b, double c, double d) {
    double t1 = *a;
    double t2 = *b;
    *a = t1 * c - t2 * d;
    *b = t1 * d + t2 * c;
}
