void func0(double *x, double *y, double a, double b) {
    double temp_x = *x;
    *y = *y - a * temp_x;
    *x = temp_x * b + *y * a;
}
