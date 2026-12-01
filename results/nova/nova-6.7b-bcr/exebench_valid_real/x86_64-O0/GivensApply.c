void func0(double *x, double *y, double *z) {
    double t;
    t = *x;
    *x = *x * *y + *z * *y;
    *z = *z * *y + t * *x;
}
