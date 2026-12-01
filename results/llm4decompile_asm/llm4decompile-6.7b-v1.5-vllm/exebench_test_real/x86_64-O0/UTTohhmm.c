void sub_10f9(double x, int *i, int *j) {
    if (x < 0) {
        *i = -1;
        *j = -1;
    } else {
        *i = (int) x;
        *j = (int) (1000.0 * (x - *i) + 0.5);
        if (*j == 60) {
            *i += 1;
            *j = 0;
        }
    }
}
