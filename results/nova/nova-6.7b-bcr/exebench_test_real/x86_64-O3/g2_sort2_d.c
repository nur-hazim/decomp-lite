void func0(double *a, double *b) {
    if (*a > *b) {
        double t = *a;
        *a = *b;
        *b = t;
    }
}
