void rotate_vector(double *x, double *y, double a, double b) {
    double old_x = *x;
    double old_y = *y;
    double new_x = (old_x * a) + (old_y * b);
    double new_y = (-old_x * b) + (old_y * a);
    *x = new_x;
    *y = new_y;
}
