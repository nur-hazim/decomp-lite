 int sub_10f9(double x, double *y, double *z) {
    double s;
    if (x >= 0.0) {
        s = 1.0;
    } else {
        s = -1.0;
        x = -x;
    }
    if (x <= 1.0) {
        *z = 1.0;
    } else if (x <= 2.0) {
        *z = 0.5;
        x = x - 1.0;
    } else {
        *z = 0.3333333333333333333333333333333333;
        x = (x - 2.0) / 3.0;
    }
    *y = s * x * (*z);
    return 0;
}
