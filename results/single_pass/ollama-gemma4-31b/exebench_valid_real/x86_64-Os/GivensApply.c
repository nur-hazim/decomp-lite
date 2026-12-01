void rotate_scale(double *x, double *y, double a, double b) {
    double old_x = *x;
    double old_y = *y;
    *x = old_x * a + old_y * b;
    *y = old_y * a - old_x * b;
}
