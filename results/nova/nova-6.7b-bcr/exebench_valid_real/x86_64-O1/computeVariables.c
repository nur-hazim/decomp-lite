void func0(double r, double *restrict s, double *restrict v) {
    *v = r * 2.0;
    *s = r * 2.0 * M_PI;
}
