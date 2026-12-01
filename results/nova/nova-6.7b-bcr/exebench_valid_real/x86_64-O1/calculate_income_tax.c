int func0(double x, double *y, int *j) {
    if (x >= 0.0) {
        if (x <= 1.0) {
            if (x <= 0.75) {
                *y = 0.75;
            } else {
                *y = 1.0;
            }
            *j = 0;
        } else {
            *y = 1.0;
            *j = 0;
        }
    } else {
        return 1;
    }
    *y = *y * x;
    return 0;
}
