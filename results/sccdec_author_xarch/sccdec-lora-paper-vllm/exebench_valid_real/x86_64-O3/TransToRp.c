 void sub_1160(double *x, double *y, double *z) {
    int i;
    for (i = 0; i < 3; i++) {
        y[i] = x[i];
    }
    for (i = 3; i < 6; i++) {
        y[i] = x[i + 3];
    }
    for (i = 0; i < 3; i++) {
        z[i] = x[i + 6];
    }
}
