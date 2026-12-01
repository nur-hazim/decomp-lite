void transform_vector(double b, double a, double *p1, double *p2) {
    double v1 = *p1;
    double v2 = *p2;
    *p2 = (v2 * b) - (v1 * a);
    *p1 = (v1 * b) + (v2 * a);
}
