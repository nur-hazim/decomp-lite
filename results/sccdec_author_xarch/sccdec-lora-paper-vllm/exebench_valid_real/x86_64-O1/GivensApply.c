 void sub_112e(double *x, double *y, double a, double b) {
    double t;
    t = *x;
    *y = *y * a - t * b;
    *x = *x * a + *y * b;
}
